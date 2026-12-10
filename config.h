#pragma once

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64    //屏幕分辨率
#define OLED_I2C_ADDR 0x3C  //OLED的I2C地址
#define PIN_OLED_SDA 8
#define PIN_OLED_SCL 9      //数据线时钟线GPIO编号


#define SAVE_INTERVAL_MS 60000UL    //自动存档间隔


#define BLE_DEVICE_NAME "DeskPet"   //蓝牙名称
#define SERVICE_UUID "6e400001-b5a3-f393-e0a9-e50e24dcca9e" //蓝牙服务UUID
#define CHAR_RX_UUID "6e400002-b5a3-f393-e0a9-e50e24dcca9e" //手机命令通道
#define CHAR_TX_UUID "6e400003-b5a3-f393-e0a9-e50e24dcca9e" //开发板推送通道

#define FRAME_MS 300    //每帧动画间隔