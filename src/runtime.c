#include "vkatzi/runtime.h"

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "vkatzi/util.h"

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

struct VKatzi_Name *vkatzi_create_name(struct VKatzi_Runtime *rt, char *str)
{
    struct VKatzi_Name name = {0};

    name.name = str;
    name.text = "";
    name.type = VKatzi_undefined;

    rt->global[rt->global_len] = name;

    return &rt->global[rt->global_len++];
}

struct VKatzi_Name *vkatzi_create_subname(struct VKatzi_Name *name, char *str)
{
    struct VKatzi_Name subname = {0};

    subname.name = str;

    name_add(name,subname);

    return &name->sub[name->sub_len - 1];
}

struct VKatzi_Name *vkatzi_get_name(struct VKatzi_Runtime *rt, char *str)
{
    struct VKatzi_Name *list = rt->global;
    int len = rt->global_len;

    for (;;) {
       size_t n = strcspn(str, ".");
       struct VKatzi_Name *found = NULL;

       for (int i = 0; i < len; i++) {
           if (strncmp(list[i].name, str, n) == 0 && list[i].name[n] == '\0') {
               found = &list[i];
               break;
           }
       }

       if (!found || str[n] == '\0')
           return found;

       str += n + 1;
       list = found->sub;
       len = found->sub_len;
    }
}

struct VKatzi_Name vkatzi_run_function(struct VKatzi_Name *name, struct VKatzi_Args *args)
{
    if (!name->func) {
        printf("ERROR function not set");
        return UNDEFINED;
    }

    return name->func(args);
}

VKatzi_Name vkatzi_run(struct VKatzi_Runtime *rt, char *str)
{
    VKatzi_Name *name1 = vkatzi_get_name(rt,"console.log");

    VKatzi_Args args1 = {
        .len = 1,
        .arr = {
            vkatzi_util_string("hello"),
            vkatzi_util_string("hello")
        }
    };

    return vkatzi_run_function(name1,&args1);
}
