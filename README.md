# ESP32桌宠（DeskPet）项目说明

## 1、项目简介

本项目基于ESP32-S3制作简易桌面小宠物，设备通过2.4寸tft彩色屏幕显示宠物形象、表情和状态，用户在Android手机上通过蓝牙连接与桌宠互动，查看桌宠状态。

桌宠带有一定的养成升级系统，可通过不断互动升级解锁新的表情或外观

## 2、基本情况

该项目仅负责ESP32固件部分，包括屏幕显示、养成系统、数据存档、蓝牙服务及通信协议

后续安卓应用项目部分二者依照同一份蓝牙BLE通信协议开发

交互部分全部通过手机APP进行，硬件不再另设按钮或其他互动模块

### 项目结构

```text
desktoppet/
  desktop.ino       主程序
  config.h          配置文件
  display.h/.cpp    显示模块
  pet.h/.cpp        宠物模块
  storage.h/.cpp    存档模块
  ble_server.h/.cpp 蓝牙模块
  protocol.h/.cpp   通信协议
```

## 3、主要硬件

- 主控板ESP32-S3-N16R8
- 显示屏0.96寸OLED（SSD1306）
- 显示屏2.4寸tft彩屏

## 4、开源协议

本项目采用 [MIT License](LICENSE) 开源协议。
