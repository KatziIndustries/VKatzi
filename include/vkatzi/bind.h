#ifndef VKATZI_BIND_H
#define VKATZI_BIND_H

#include "vkatzi/runtime.h"

void vkatzi_bind_function(struct VKatzi_Name *name, VKatzi_Name (*func)(VKatzi_Args *args));

#endif
