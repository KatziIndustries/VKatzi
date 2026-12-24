#ifndef VKATZI_RUNTIME_H
#define VKATZI_RUNTIME_H

struct VKatzi_Name{
    char *name;
    char *text;
};

struct VKatzi_Args{
    int len;
    struct VKatzi_Name *arr;
};

struct VKatzi_Runtime{
    int global_len;
    struct VKatzi_Name global[4096];
};

struct VKatzi_Runtime vkatzi_create();
void vkatzi_run(struct VKatzi_Runtime *rt, char *str);
void vkatzi_free(struct VKatzi_Runtime *rt);

struct VKatzi_Name vkatzi_create_name(struct VKatzi_Runtime *rt, char *str);
struct VKatzi_Name vkatzi_create_subname(struct VKatzi_Name *name, char *str);

#endif
