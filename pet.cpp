#include<Arduino.h>

#include "pet.h"

static PetStates state;

//初始化状态为待机状态
void petStateInit(){
    state = IDLE;
}

//宠物状态管理
void petStateUpdate(){
    state = state == IDLE ? ACT:IDLE;
}

//状态查询
PetStates petStateGet(){
    return state;
}