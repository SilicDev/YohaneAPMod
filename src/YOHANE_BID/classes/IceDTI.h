#pragma once

#include "../Structs.h"

struct IceDTI
{
    struct IceDTI_vtable* vptr;
    char* type_name;
};

struct IceDTI_vtable
{
    IceDTI* (*destructor)(IceDTI*, uint64_t flags);
    IceDTI* (*NewObject)(IceDTI*);
};
