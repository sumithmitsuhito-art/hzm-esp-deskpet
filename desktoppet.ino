#include<U8g2lib.h>

#include"config.h"
#include"display.h"
#include"pet.h"
#include"ble_server.h"

void setup() {
  Serial.begin(115200);
  bleServerInit();
  petStateInit();
  displayInit();
}

void loop() {
  displayPetFrame();
}
