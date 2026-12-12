#pragma once

#include "../Structs.h"
#include "cSetLayerControl.h"
#include "cGamePlayerData.h"

#pragma pack(1)
struct FlagsStruct
{
    uint64_t field_0x00;
    void* iceResContainer; // IceSFileEng::IceResContainer
    void* iceResContainer2; // IceSFileEng::IceResContainer
    void* iceResContainer3; // IceSFileEng::IceResContainer
    uint8_t data_0x20[0x20];
    void* iceResContainer8; // IceSFileEng::IceResContainer
    uint8_t data_0x48[0x18];
    cSetLayerControl setLayerControl;
    uint8_t area;
    uint8_t data_0xA1[0x2B];
    bool area_reload;
    uint8_t data_0xCD;
    bool in_credits;
    uint8_t data_0xCF[0x9];
    void* workGroup; //cWorkGroup;
    uint8_t data_E0[0x148];
    cGamePlayerData* gamePlayerData;
    uint8_t data_0x230[0x8];
    uint64_t ingame_time;
    bool ingame_flag;
    uint8_t data_0x241[0x5F];
    uint32_t* data_0x2A0;
    uint32_t* data_0x2A8;
    uint32_t* data_0x2B0;
    bool crafting_indicator;
    uint8_t data_0x2b9[0x9F];
    bool is_dead;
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
    cGameManager* (*scalar_deleting_destructor)(cGameManager*, uint32_t flags);
};
