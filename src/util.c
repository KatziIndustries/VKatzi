#include "vkatzi/runtime.h"

VKatzi_Name vkatzi_util_string(char *str)
{
    VKatzi_Name name = {0};

    name.text = str;

    return name;
}
