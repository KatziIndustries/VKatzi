#ifndef VKATZI_RUNTIME_H
#define VKATZI_RUNTIME_H

enum VKatzi_Type{
    VKatzi_undefined,
};

struct VKatzi_Args;

typedef struct VKatzi_Name{
    char *name;
    char *text;
    struct VKatzi_Name *sub;
    int sub_len;
    int sub_cap;
    enum VKatzi_Type type;
    struct VKatzi_Name (*func)(struct VKatzi_Args *args);
} VKatzi_Name;

typedef struct VKatzi_Args{
    int len;
    struct VKatzi_Name arr[16];
} VKatzi_Args;

typedef struct VKatzi_Runtime{
    int global_len;
    struct VKatzi_Name global[4096];
} VKatzi_Runtime;

static struct VKatzi_Name UNDEFINED = { .name = "undefined", .text = "undefined", .type = VKatzi_undefined};

VKatzi_Runtime vkatzi_create();
VKatzi_Name vkatzi_run(struct VKatzi_Runtime *rt, char *str);
void vkatzi_free(struct VKatzi_Runtime *rt);

struct VKatzi_Name *vkatzi_create_name(struct VKatzi_Runtime *rt, char *str);
struct VKatzi_Name *vkatzi_create_subname(struct VKatzi_Name *name, char *str);

#endif
