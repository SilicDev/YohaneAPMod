#pragma once

#include "../Structs.h"
#include "cSetLayerControl.h"
#include "cGamePlayerData.h"
#include "cWorkGroup.h"

#pragma pack(1)
struct FlagsStruct
{
    uint64_t field_0x00;
    void* iceResContainer[10]; // IceSFileEng::IceResContainer
    uint8_t data_0x58[0x8];
    cSetLayerControl setLayerControl;
    uint32_t area;
    uint32_t field_0xA4;
    uint8_t data_0xA8[0x1C];
    uint32_t DeadKey_StageId;
    uint8_t data_0xC8[0x4];
    bool area_reload;
    uint8_t data_0xCD;
    bool in_credits;
    uint8_t data_0xCF;
    uint32_t control_flags;
    uint8_t data_0xD4[0x4];
    cWorkGroup workGroup0;
    cWorkGroup workGroup1;
    cWorkGroup workGroup2;
    cWorkGroup workGroup3;
    cWorkGroup workGroup4;
    cWorkGroup workGroup5;
    cWorkGroup workGroup6;
    void* coll2dCtrl; // cColl2dCtrl
    void* coll2dArea; // cColl2dArea
    uint32_t data_0x200[0x4];
    void* hitControl; // cHitControl;
    uint8_t data_0x218[0x10];
    cGamePlayerData* gamePlayerData;
    uint32_t data_0x230;
    uint8_t data_0x234[0x4];
    uint64_t ingame_time;
    bool ingame_flag;
    uint8_t data_0x241[0x5F];
    uint32_t* data_0x2A0;
    uint32_t* data_0x2A8;
    uint32_t* data_0x2B0;
    bool crafting_indicator;
    uint8_t data_0x2b9[0x77];
    void* field_0x330;
    void* bgmManager; // cBGMManager
    uint8_t data_0x340[0x1E];
    uint16_t field_0x35E;
    bool is_dead;
    uint8_t data_0x361[0x7];
    float data_0x368;
    uint8_t data_0x36c[0x4];
    void* data_0x370;
    void* data_0x378;
    uint8_t data_0x380[0x28];
};
#pragma pack()

struct cGameManager_data
{
    FlagsStruct* flags_struct;
};

struct cGameManager : IceTSharedInstance<cGameManager>
{
    struct cGameManager_vftable* vptr;
    cGameManager_data data;
};

struct cGameManager_vftable
{
    cGameManager* (*destructor)(cGameManager*, uint32_t flags);
};
