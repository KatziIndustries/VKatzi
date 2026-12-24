#include "vkatzi/runtime.h"

#include <stdlib.h>

int name_add(struct VKatzi_Name *name, struct VKatzi_Name child)
{
    if (name->sub_len >= name->sub_cap) {
        int new_cap = name->sub_cap ? name->sub_cap * 2 : 4;

        VKatzi_Name *tmp = realloc(
            name->sub,
            new_cap * sizeof(VKatzi_Name)
        );

        if (!tmp)
            return -1;

        name->sub = tmp;
        name->sub_cap = new_cap;
    }

    name->sub[name->sub_len++] = child;
}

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

    subname.name = str;

    name_add(name,subname);

    return subname;
}

void vkatzi_run(struct VKatzi_Runtime *rt, char *str)
{
    
}
