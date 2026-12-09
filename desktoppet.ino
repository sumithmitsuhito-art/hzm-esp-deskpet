#include<U8g2lib.h>

#include"config.h"
#include"display.h"
#include"pet.h"

void setup() {
  Serial.begin(115200);
  displayInit();
  petStateInit();
}

void loop() {
  petStateUpdate();
  displayPetFrame();
}
