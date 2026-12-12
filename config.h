#pragma once

#define OLED_SCREEN_WIDTH 128
#define OLED_SCREEN_HEIGHT 64   //OLED屏幕分辨率
#define OLED_I2C_ADDR 0x3C      //OLED的I2C地址
#define PIN_OLED_SDA 8
#define PIN_OLED_SCL 9          //OLED数据线时钟线GPIO编号

#define PIN_TFT_SCL 12          
#define PIN_TFT_SDA 11          //TFT数据线时钟线GPIO编号
#define PIN_TFT_CS 10           //片选脚，低电平选中           
#define PIN_TFT_DC 14           //数据指令选择脚
#define PIN_TFT_RES 21          //复位
#define PIN_TFT_BLK 47          //背光控制，高电平点亮
#define TFT_SCREEN_WIDTH 240    
#define TFT_SCREEN_HEIGHT 320   //TFT屏幕分辨率
#define TFT_ROTATION 3          //旋转编号，1=旋转90°

#define SAVE_INTERVAL_MS 60000UL    //自动存档间隔

#define BLE_DEVICE_NAME "DeskPet"   //蓝牙名称
#define SERVICE_UUID "6e400001-b5a3-f393-e0a9-e50e24dcca9e" //蓝牙服务UUID
#define CHAR_RX_UUID "6e400002-b5a3-f393-e0a9-e50e24dcca9e" //手机命令通道
#define CHAR_TX_UUID "6e400003-b5a3-f393-e0a9-e50e24dcca9e" //开发板推送通道

#define FRAME_MS 300    //每帧动画间隔

#define PIN_BUZZER 13   //蜂鸣器引脚
#define NOTE_GAP_MS 50  //音符间最小间隔