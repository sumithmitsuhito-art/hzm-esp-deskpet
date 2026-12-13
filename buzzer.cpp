#include<Arduino.h>

#include"buzzer_song.h"
#include"buzzer.h"
#include"config.h"

static uint16_t nextNoteIndex = 0;  //下一音符序号
static uint32_t lastNoteStart = 0;  //上一音符开始时间
static bool isPlaying = false;      //播放状态         

void buzzerInit(){
    pinMode(PIN_BUZZER, OUTPUT);

    //音符最低时值要大于最小间隔
    for(int i = 0; i < sizeof(ForestRestaurant) / sizeof(ForestRestaurant[0]); i++){
        assert(ForestRestaurant[i][1] > NOTE_GAP_MS);
    }
}

void buzzerPlaySongs(){
    //停止正在播放的音乐
    if(isPlaying){
        noTone(PIN_BUZZER);
    }

    nextNoteIndex = 0;
    lastNoteStart = 0;  //复位

    isPlaying = true;
}

void buzzerStopSongs(){
    if(isPlaying){
        noTone(PIN_BUZZER);
    }

    nextNoteIndex = 0;
    lastNoteStart = 0;

    isPlaying = false;
}

void buzzerUpdate(){
    if(!isPlaying){
        return;
    }
    //间隔不够直接返回
    if(nextNoteIndex > 0 && millis() - lastNoteStart < ForestRestaurant[nextNoteIndex - 1][1]){
        return;
    }
    //播放结束
    if(nextNoteIndex >= sizeof(ForestRestaurant) / sizeof(ForestRestaurant[0])){
        isPlaying = false;
        return;
    }

    tone(PIN_BUZZER, ForestRestaurant[nextNoteIndex][0], ForestRestaurant[nextNoteIndex][1] - NOTE_GAP_MS);
    lastNoteStart = millis();
    nextNoteIndex++;
}