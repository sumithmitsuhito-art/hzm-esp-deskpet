#include<Arduino.h>

#include"config.h"
#include"tft_display.h"
#include"pet.h"
#include"ble_server.h"
#include"oled_display.h"

void setup() {
  Serial.begin(115200);
  bleServerInit();
  petStateInit();
  oledDisplayInit();
  tftDisplayInit();
}

void loop() {
  tftDisplayPetFrames();
  oledDisplayTime();
}
