#include "vkatzi/bind.h"

#include <stdio.h>

#include "vkatzi/runtime.h"

void vkatzi_bind_function(struct VKatzi_Name *name, struct VKatzi_Name (*func)(struct VKatzi_Args *args))
{
    printf("set %d\n",&func);
    name->func = func;
}
