#pragma once

#include "../../Modloader/Memory.h"
#include "../Structs.h"
#include "cSceneManager.h"
#include "cGameManager.h"

struct cApplication_inner_data
{
    cSceneManager* sceneManager;
    cGameManager* gameManager;
    void* iceWndView;
    uint64_t field_0x18;
    float field_0x20;
    float field_0x24;
    float field_0x28;
    float field_0x2C;
    float field_0x30;
    uint32_t field_0x34;
    void* field_0x38;
    void* field_0x40;
    void* sceneTitle;
    uint8_t iceObjParams[0x260];
    void* field_0x2B0;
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
    cApplication* (*scalar_deleting_destructor)(cApplication*, uint32_t flags);
};

DataPointer(cApplication_vftable, cApplication__vftable, (0xE73370 + base));
