#pragma once

#include "../../Modloader/Memory.h"
#include "../Structs.h"
#include "IceDTI.h"

struct cSceneManager_data
{
};

struct cSceneManager //: IceTask
{
    struct cSceneManager_vftable0* vptr0;
    struct cSceneManager_vftable1* vptr1;
    cSceneManager_data data;
};

struct cSceneManager_vftable0
{
    IceDTI* (*getIceDTI)(cSceneManager*);
    cSceneManager* (*destructor)(cSceneManager*, uint32_t flags);
    void (*vfunction3)(cSceneManager*);
};

struct cSceneManager_vftable1
{
    cSceneManager* (*destructor)(cSceneManager*, uint32_t flags);
};
