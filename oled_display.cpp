#include<U8g2lib.h>

#include"config.h"
#include"oled_display.h"

U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(
    U8G2_R0,    //不旋转画面
    /*reset=*/U8X8_PIN_NONE,    //没有复位引脚
    /*clock=*/PIN_OLED_SCL,     //时钟线
    /*data=*/PIN_OLED_SDA       //数据线
);

void oledDisplayInit(){
    u8g2.begin();
} 

void oledDisplayTime(){
    //TODO 准确实时时间显示(现为ai实现的开机时间显示)

    static uint32_t lastMs = 0;
    uint32_t now = millis();

    //每1000ms更新一次
    if(now - lastMs <1000){
        return;
    }

    lastMs = now;
    // millis 换算成 时/分/秒
    uint32_t totalSec = now / 1000;
    uint8_t sec = totalSec % 60;
    uint8_t min = (totalSec / 60) % 60;
    uint8_t hour = (totalSec / 3600) % 100;

    // 格式化成 "HH:MM:SS"
    char buf[9];
    snprintf(buf, sizeof(buf), "%02u:%02u:%02u",
             (unsigned)hour, (unsigned)min, (unsigned)sec);

    // 画到 OLED
    u8g2.clearBuffer();
    u8g2.setFont(u8g2_font_10x20_tf);
    int16_t textW = u8g2.getStrWidth(buf);
    u8g2.drawStr((128 - textW) / 2, 40, buf);

    u8g2.setFont(u8g2_font_6x10_tf);
    u8g2.drawStr(46, 60, "UPTIME");

    u8g2.sendBuffer();
}
