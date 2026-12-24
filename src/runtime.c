#include "vkatzi/runtime.h"

struct VKatzi_Runtime vkatzi_create()
{
    struct VKatzi_Runtime rt = {0};

    rt.global_len = 0;

    return rt;
}

struct VKatzi_Name vkatzi_create_name(struct VKatzi_Runtime *rt, char *str)
{
    struct VKatzi_Name name = {0};

    name.name = str;
    name.text = "";

    rt->global[rt->global_len] = name;
    rt->global_len++;

    return name;
}

struct VKatzi_Name vkatzi_create_subname(struct VKatzi_Name *name, char *str)
{
    struct VKatzi_Name subname = {0};

    name

    return *subname;
}

void vkatzi_run(struct VKatzi_Runtime *rt, char *str)
{
    //vkatzi_run_function()
}
