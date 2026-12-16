#pragma once

#include "../Structs.h"

struct IceObjParams_data
{
    uint8_t data_0x00[0x128];
};

struct IceObjParams
{
    struct IceObjParams_vtable* vptr;
    IceObjParams_data data;
};

struct IceObjParams_vtable
{
    void* (*vfunction1)();
    void (*vfunction2)(IceObjParams*, void*);
    void (*vfunction3)(IceObjParams*, void*, IceVariant*);
    void (*vfunction4)(IceObjParams*, void*);
    void (*vfunction5)(IceObjParams*, IceVariant*);
    void (*vfunction6)(IceObjParams*, void*);
    void (*vfunction7)(IceObjParams*, void*, void*);
    void (*vfunction8)(IceObjParams*, void*);
    void (*vfunction9)(IceObjParams*, void*);
    IceObjParams* (*destructor)(IceObjParams*, uint64_t flags);
};