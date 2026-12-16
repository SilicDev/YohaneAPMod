#pragma once

#include "../Structs.h"

#pragma pack(1)
struct IceSoundEng
{
    struct IceImpl_data
    {
        IceTSingleton<struct IceSoundEng>* iceSSoundEng;
        uint64_t* field_0x8;
        void* field_0x10;
    };

    struct IceImpl {
        struct IceImpl_vtable* vptr;
        IceImpl_data data;
    };


    struct IceImpl_vtable
    {
        IceImpl* (*destructor)(IceImpl*, uint32_t flags);
    };

    IceImpl* impl;
    uint8_t data_0x08[0xa4];
    float bgm_volume1;
    uint8_t data_0xb0[0x8];
    int64_t bgm_volume_flag1;
    uint8_t data_0xc0[0x24];
    float se_volume1;
    uint8_t data_0xe8[0x8];
    int64_t se_volume_flag1;
    uint8_t data_0xf8[0x8];
    float voices_volume1;
    uint8_t data_0x104[0x8];
    int64_t voices_volume_flag1;
    uint8_t data_0x114[0x8];
    float se_volume2;
    uint8_t data_0x120[0x8];
    int64_t se_volume_flag2;
    uint8_t data_0x130[0x8];
    float voices_volume2;
    uint8_t data_0x13c[0x8];
    int64_t voices_volume_flag2;
    uint8_t data_0x14c[0x8];
    float bgm_volume2;
    uint8_t data_0x158[0x8];
    int64_t bgm_volume_flag2;
};
#pragma pack()