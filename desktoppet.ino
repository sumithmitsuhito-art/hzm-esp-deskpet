#include<U8g2lib.h>

#include"config.h"
#include"display.h"

void setup() {
  Serial.begin(115200);
  displayInit();
}

void loop() {
  displayShowPet();
  delay(1000);
}
