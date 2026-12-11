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
  desktoppet.ino        主程序入口
  config.h              引脚与参数配置
  pet.h/.cpp            宠物状态机
  pet_frames.h          TFT 彩色帧数据（RGB565）
  tft_display.h/.cpp    2.4 寸 TFT 显示
  oled_display.h/.cpp   OLED 状态显示
  ble_server.h/.cpp     蓝牙服务
  buzzer.h/.cpp         蜂鸣器播放
  buzzer_song.h         曲谱与音高定义
  storage.h/.cpp        存档模块（规划）
  protocol.h/.cpp       通信协议（规划）
```

## 3、主要硬件

### 元件清单

| 名称 | 型号/规格 | 数量 | 用途 | 备注 |
| --- | --- | --- | --- | --- | 
| 主控板 | ESP32-S3-N16R8（16MB Flash / 8MB PSRAM） | 1 | 主控 | 板载 WS2812 RGB 灯（GPIO48） |
| TFT 彩屏 | 2.4 寸 ST7789，320×240，SPI | 1 | 宠物动画显示 | SCL=GPIO12、SDA=GPIO11、CS=GPIO10、DC=GPIO14、RES=GPIO21、BLK=GPIO47；含 EC11 旋转编码器（20 脉冲 20 定位，带按键），实付 29.52 元 |
| OLED 小屏 | 0.96 寸 SSD1306，128×64，I2C（0x3C） | 1 | 状态信息显示 | SDA=GPIO8，SCL=GPIO9 |
| 蜂鸣器 | 3 脚模块（VCC/GND/IO） | 1 | 提示音 | 信号脚 GPIO13 |
| 功放模块 | MAX98357A，I2S | 1 | 音频输出 | 预留 BCLK=GPIO4、LRC=GPIO5、DIN=GPIO6 |
| 喇叭 | 4Ω 3W，3020 腔体 | 1 | 放音 | 人声清楚、低音偏弱 |
| 麦克风 | INMP441，I2S 数字麦克风（焊接版） | 1 | 录音输入 | 预留 SCK=GPIO15、WS=GPIO16、SD=GPIO7 |
| 杜邦线 | 母对母等 | 若干 | 接线 | — |

> 引脚分配以 `config.h` 为准；音频引脚为预留值，实现时可能调整。

## 4、开源协议

本项目采用 [MIT License](LICENSE) 开源协议。
