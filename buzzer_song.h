#pragma once

#include<Arduino.h>

#define C3 131
#define D3 147
#define E3 165
#define F3 175
#define G3 196
#define A3 220
#define B3 247

#define C4 262
#define D4 294
#define E4 330
#define F4 349
#define G4 392
#define A4 440
#define B4 494

#define C5 523
#define D5 587
#define E5 659
#define F5 698
#define G5 784
#define A5 880
#define B5 988

static const uint16_t littleStar[][2] PROGMEM = {
    {C4, 1000},
    {C4, 1000},
    {G4, 1000},
    {G4, 1000},
    {A4, 1000},
    {A4, 1000},
    {G4, 2000},
    {F4, 1000},
    {F4, 1000},
    {E4, 1000},
    {E4, 1000},
    {D4, 1000},
    {D4, 1000},
    {C4, 2000},
};

static const uint16_t hzm[][2] PROGMEM = {
    {G4, 300},
    {G4, 300},
    {E4, 300},
    {E4, 300},
    {C4, 600},
    {C4, 300},
    {C4, 300},
    {G3, 300},
    {G3, 300},
    {G3, 600},
    {A3, 900},
    {A3, 300},
    {A3, 300},
    {E4, 300},
    {D4, 1800},
    {B3, 300},
    {B3, 300},
    {B3, 600},
    {B3, 600},
    {B3, 300},
    {B3, 300},
    {A3, 600},
    {B3, 600},
    {C4, 900},
    {C4, 300},
    {C4, 300},
    {D4, 300},
    {E4, 1800}
};