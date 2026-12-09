#include<U8g2lib.h>

#include"config.h"
#include"display.h"
#include"pet_frames.h"
#include"pet.h"

U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(
    U8G2_R0,    //不旋转画面
    /*reset=*/U8X8_PIN_NONE,    //没有复位引脚
    /*clock=*/PIN_OLED_SCL,     //时钟线
    /*data=*/PIN_OLED_SDA       //数据线
);

void displayInit(){
    u8g2.begin();
} 

void displayPetFrame(){
    static int frameCount = -1; //帧数计数
    static int lastFrameMs = 0; //上一帧动画显示时刻
    int now = millis();
    //上一帧间隔够了才更新画面
    if(now - lastFrameMs >= FRAME_MS){
        lastFrameMs = now;
        PetStates currentState = petStateGet();
        u8g2.clearBuffer();
        u8g2.setDrawColor(1);
        //状态更新为IDLE时可直接打断动画
        if(currentState == IDLE){
            frameCount = -1;
            u8g2.drawXBMP(40, 0, 48, 64, idleFrame);
        }
        if(currentState == ACT){           
            frameCount += 1;
            if (frameCount >= sizeof(actionFrames)/sizeof(actionFrames[0])){
                frameCount = 0;
            }     
            u8g2.drawXBMP(40, 0, 48, 64, actionFrames[frameCount]);   
        }
        u8g2.sendBuffer();
    }
}
