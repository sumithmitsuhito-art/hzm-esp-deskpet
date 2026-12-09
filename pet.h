#pragma once

//宠物状态枚举
enum PetStates{
    IDLE,
    ACT
};

void petStateInit();
void petStateUpdate();
PetStates petStateGet();