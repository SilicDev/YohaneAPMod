#pragma once

#include "../Structs.h"
#include "IceObjParams.h"

struct IceRand_data
{
    uint32_t rand_uint_oldest;
    uint32_t rand_uint_1;
    uint32_t rand_uint_2;
    uint32_t rand_uint_latest;
};

struct IceRand
{
    struct IceRand_vtable* vptr;
    IceRand_data data;
};

struct IceRand_vtable
{
    IceRand* (*destructor)(IceRand*, uint64_t flags);
};