#pragma once

#include "../Structs.h"

struct cGamePlayerData_data
{
    uint8_t data_0x00[0x20];
    uint32_t hp;
    uint32_t max_hp;
    uint32_t dp;
    uint32_t max_dp;
};

struct cGamePlayerData : IceTSharedInstance<cGamePlayerData>
{
    struct cGamePlayerData_vftable* vptr;
    cGamePlayerData_data data;
};

struct cGamePlayerData_vftable
{
    cGamePlayerData* (*scalar_deleting_destructor)(cGamePlayerData*, uint32_t flags);
};
