#include <stdio.h>

#include <vkatzi/runtime.h>
#include <vkatzi/bind.h>

struct VKatzi_Name console_log_run(struct VKatzi_Args *args)
{
    printf("Hiii\n");
    printf("%s\n",args->arr[0].text);

    return (struct VKatzi_Name){0};
}

int main()
{
    struct VKatzi_Runtime rt = vkatzi_create();

    struct VKatzi_Name *console_name = vkatzi_create_name(&rt, "console");

    struct VKatzi_Name *console_log_name = vkatzi_create_subname(console_name, "log");

    vkatzi_bind_function(console_log_name,console_log_run);

    vkatzi_run(&rt, "console.log(\"hi\");");
}
