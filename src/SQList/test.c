#include <stdio.h>
#include <stdlib.h>

/* 演示：用命令行参数做一个小计算器：test 3 + 5 */
int main(int argc, char *argv[])
{
    if (argc != 4) {
        printf("用法: %s <数1> <运算符 + - * /> <数2>\n", argv[0]);
        return 1;
    }

    double a = atof(argv[1]);
    double b = atof(argv[3]);
    char op = argv[2][0];
    double r = 0;
    int ok = 1;

    switch (op) {
    case '+': r = a + b; break;
    case '-': r = a - b; break;
    case '*': r = a * b; break;
    case '/':
        if (b == 0) { printf("错误: 除数不能为 0\n"); return 1; }
        r = a / b;
        break;
    default:
        printf("未知运算符: %c\n", op);
        ok = 0;
    }

    if (ok)
        printf("%.6g %c %.6g = %.6g\n", a, op, b, r);
    return ok ? 0 : 1;
}
