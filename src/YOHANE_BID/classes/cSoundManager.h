#pragma once

#include "../Structs.h"
#include "IceDTI.h"

struct cSoundManager_data
{
    uint64_t field_0x08;
    uint64_t field_0x10;
    uint64_t field_0x18;
    uint32_t field_0x20;
    uint8_t data_0x24;
    void* field_0x28;
    uint64_t field_0x30;
    void* field_0x38;
    void* field_0x40;
    void* field_0x48;
    uint8_t data_0x50[0x8];
    void** field_0x58;
    void** field_0x60;
    uint64_t field_0x68;
    uint64_t field_0x70;
    uint64_t field_0x78;
    uint32_t field_0x80;
    uint8_t data_0x84[0x4];
    uint64_t field_0x88;
    uint64_t field_0x90;
    uint32_t field_0x98;
    uint32_t field_0x9C;
    uint64_t field_0xA0;
    uint8_t data_0xA8[0x8];
    uint64_t field_0xB0;
    uint32_t field_0xB8;
    uint32_t field_0xBC;
    uint32_t field_0xC0;
    uint16_t field_0xC4;
    uint8_t data_0xC6[0x2];
    float master_volume_factor;
    float master_volume;
    float bgm_volume1;
    float field_0xD4;
    float se_volume1;
    float voices_volume1;
    float se_volume2;
    float voices_volume2;
    float bgm_volume2;
    float bgm_volume_factor1;
    float field_0xF0;
    float se_volume_factor1;
    float voices_volume_factor1;
    float se_volume_factor2;
    float voices_volume_factor2;
    float bgm_volume_factor2;
};

struct cSoundManager
{
    struct cSoundManager_vtable0* vptr;
    struct cSoundManager_vtable1* vptr1;
    cSoundManager_data data;
};


struct cSoundManager_vtable0
{
    IceDTI* (*getIceDTI)(cSoundManager*);
    cSoundManager* (*destructor)(cSoundManager*, uint32_t flags);
    void (*vfunction3)(cSoundManager*);
};

struct cSoundManager_vtable1
{
    cSoundManager* (*destructor)(cSoundManager*, uint32_t flags);
};