#pragma once

#include "IceDTI.h"

struct cSetLayerControl_data
{
    void* field_0x00;
    void* field_0x08;
    uint8_t data_0x10[0x10];
    void* field_0x20;
    uint8_t data_0x28[0x8];
};

struct cSetLayerControl //: IceTSharedInstance<IceObject>
{
    struct cSetLayerControl_vftable_IceObjectBase* vptr;
    struct cSetLayerControl_vftable_IceTSharedInstance_IceObject* vptr2;
    cSetLayerControl_data data;
};


struct cSetLayerControl_vftable_IceObjectBase
{
    IceDTI* (*getIceDTI)(cSetLayerControl*);
    cSetLayerControl* (*scalar_deleting_destructor)(cSetLayerControl*, uint32_t flags);
    void (*vfunction3)(cSetLayerControl*);
};

struct cSetLayerControl_vftable_IceTSharedInstance_IceObject
{
    IceDTI* (*getIceDTI)(cSetLayerControl*);
};
