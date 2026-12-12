#pragma once

#include "../../Modloader/Memory.h"
#include "../Structs.h"
#include "IceDTI.h"

struct cSceneAction_data
{
};

struct cSceneAction // cScene
{
    struct cSceneAction_vftable0* vptr;
    cSceneAction_data data;
};

struct cSceneAction_vftable0
{
    IceDTI* (*getIceDTI)(cSceneAction*);
    cSceneAction* (*scalar_deleting_destructor)(cSceneAction*, uint32_t flags);
};

struct cSceneAction_vftable1
{
    cSceneAction* (*scalar_deleting_destructor)(cSceneAction*, uint32_t flags);
};

DataPointer(cSceneAction_vftable0, cSceneAction__vftable, (0xf4b050 + base));
