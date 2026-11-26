#include <stdio.h>

int main(void)
{
    printf("Hello, C! 你好，C 语言！\n");
    printf("编译器: %s\n", __VERSION__);
    printf("编译时间: %s %s\n", __DATE__, __TIME__);
    return 0;
}
