#include<Arduino.h>

#include "pet.h"

static PetStates state;

//初始化状态为待机状态
void petStateInit(){
    state = IDLE;
}

//宠物状态管理
void petStateUpdate(){
    //每5秒转换一次状态
    int now = millis();
    static int lastChange = 0;
    if (now - lastChange >= 5000){
        lastChange = now;
        state = state == IDLE ? ACT:IDLE;
    }
    
}

//状态查询
PetStates petStateGet(){
    return state;
}