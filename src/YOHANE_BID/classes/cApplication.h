#pragma once

#include "../../Modloader/Memory.h"
#include "../Structs.h"
#include "cSceneManager.h"
#include "cGameManager.h"
#include "IceObjParams.h"
#include "IceRand.h"
#include "cSoundManager.h"

struct cApplication_inner_data
{
    cSceneManager* sceneManager;
    cGameManager* gameManager;
    void* iceWndView; // IceWndView
    uint32_t field_0x18;
    uint8_t data_0x1C[0x4];
    float field_0x20;
    float field_0x24;
    float field_0x28;
    float field_0x2C;
    float field_0x30;
    uint8_t data_0x34[0x4];
    void* field_0x38;
    void* field_0x40;
    void* scene; // cScene -> current base scene
    IceObjParams params1;
    IceObjParams params2;
    uint8_t data_0x2B0[0x18];
    IceVariant field_0x2C8;
    uint32_t field_0x308;
    uint8_t data_0x30C[0x4];
    TimeStruct* time;
    float field_0x318;
    uint8_t data_0x31C[0x1D4];
    IceRand rand;
    cSoundManager* soundManager;
    void* achievementManager; // cAchievementManager
    uint8_t data_0x518[0x8];
};

struct cApplication_data
{
    void* field_0x00;
    void* field_0x08;
    uint64_t field_0x10;
    uint32_t field_0x18;
    cApplication_inner_data* data;
};

struct cApplication : IceTSharedInstance<cApplication>
{
    struct cApplication_vftable* vptr;
    cApplication_data data;
};
    
struct cApplication_vftable
{
    cApplication* (*destructor)(cApplication*, uint32_t flags);
};

DataPointer(cApplication_vftable, cApplication__vftable, (0xE73370 + base));
