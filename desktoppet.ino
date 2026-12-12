#include<Arduino.h>

#include"config.h"
#include"tft_display.h"
#include"pet.h"
#include"ble_server.h"
#include"oled_display.h"
#include"buzzer.h"

void setup() {
  Serial.begin(115200);
  bleServerInit();
  petStateInit();
  oledDisplayInit();
  tftDisplayInit();
  buzzerInit();
}

void loop() {
  buzzerUpdate();
  tftDisplayPetFrames();
  oledDisplayTime();
}
