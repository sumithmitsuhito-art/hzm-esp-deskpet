#include<Adafruit_GFX.h>    //绘图工具箱
#include<Adafruit_ST7789.h> //屏幕驱动

#include"config.h"
#include"tft_display.h"
#include"pet_frames.h"
#include"pet.h"

static Adafruit_ST7789 tft(
    PIN_TFT_CS,     //片选脚
    PIN_TFT_DC,     //数据指令选择脚
    PIN_TFT_RES     //复位脚
);

void tftDisplayInit(){
    pinMode(PIN_TFT_BLK, OUTPUT);
    digitalWrite(PIN_TFT_BLK, HIGH);    //拉高背光脚电平，点亮背光

    tft.init(TFT_SCREEN_WIDTH, TFT_SCREEN_HEIGHT);
    tft.setRotation(TFT_ROTATION);
    tft.invertDisplay(false);   //关闭反相使色彩正确显示

    tft.fillScreen(ST77XX_WHITE);   //初始填充白色
}

//批量贴图，整个矩形只设置一次显存窗口
static void pushImage(
    int16_t x,
    int16_t y,  //矩形左上角坐标
    const uint16_t *image,
    int16_t w,
    int16_t h   //矩形长宽
){
    static uint16_t rowBuf[320];    //行缓冲，临时存放一行像素
    tft.startWrite();               //开始SPI事务
    tft.setAddrWindow(x, y, w, h);  //设置窗口

    //每次处理一行像素
    for (int16_t row = 0; row < h; row++){
        memcpy(rowBuf, image + (int32_t)row * w, w * 2);    //(目标，源，字节数)，将flash的帧数据复制到rowBuf
        tft.writePixels(rowBuf, w);
    }
    
    tft.endWrite();
}

//宠物帧绘制
static void drawPetFrame(const uint16_t* frame){
    int16_t x = (tft.width() - PET_FRAME_WIDTH) / 2;
    int16_t y = (tft.height() - PET_FRAME_HEIGHT) / 2;

    pushImage(x, y, frame, PET_FRAME_WIDTH, PET_FRAME_HEIGHT);
}

void tftDisplayPetFrames(){
    static int frameCount = 0; //帧数计数
    static uint32_t lastFrameMs = 0; //上一帧动画显示时刻
    uint32_t now = millis();

    PetStates currentState = petStateGet();
    if(currentState == IDLE){
        //状态更新为IDLE时可直接打断动画
        if(frameCount != -1){
            frameCount = -1;
            drawPetFrame(idleFrame);
        }
    }
    if(currentState == ACT){
        //间隔够才更新动画
        if(now - lastFrameMs >= FRAME_MS){
            lastFrameMs = now;
            frameCount += 1;
            if (frameCount >= sizeof(actionFrames)/sizeof(actionFrames[0])){
                frameCount = 0;
            }     
            drawPetFrame(actionFrames[frameCount]);  
        }
 
    }
}