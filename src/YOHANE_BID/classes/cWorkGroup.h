#pragma once

#include "../Structs.h"

struct IceWorkGroup
{
    uint8_t data_0x00[0x18];
};

struct cWorkGroup_data
{
    uint8_t data_0x00[0x8];
};

struct cWorkGroup
{
    struct cWorkGroup_vftable* vptr;
    IceWorkGroup work_group;
    cWorkGroup_data data;
};

struct cWorkGroup_vftable
{
    cWorkGroup* (*destructor)(cWorkGroup*, uint32_t flags);
};