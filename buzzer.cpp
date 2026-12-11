#include<Arduino.h>

#include"buzzer_song.h"
#include"buzzer.h"
#include"config.h"

void buzzerInit(){
    pinMode(PIN_BUZZER, OUTPUT);
}

void buzzerPlaySongs(){
    for(int i = 0; i < sizeof(hzm) / sizeof(hzm[0]); i++){
        tone(PIN_BUZZER, hzm[i][0], hzm[i][1] * 0.9);
    }
}