/*
题目：使用指针找出两个整数中的较大值
请独立编写一个完整的C语言程序，实现以下要求：
1. 在main()中定义两个整数：a = 15、b = 28。
2. 编写函数void setMax(int *x, int *y)。
3. 函数比较两个整数，将较大的值赋给较小的变量，使两个变量最终都等于较大值。
4. 在main()中调用函数，打印修改前后的结果。
5. 不使用全局变量。
预期输出：
纯文本
启用自动换行
复制代码
修改前：a = 15, b = 28
修改后：a = 28, b = 28
*/
#include <stdio.h>

void setMax(int *x, int *y)
{
    if(*x >= *y)
    {
        *y = *x;
    }
    else
        *x = *y;
}

int main(void)
{
    int a = -10;
    int b = -3;
    printf("修改前：a = %d, b = %d\n",a,b);
    setMax(&a, &b);
    printf("修改后：a = %d, b = %d\n",a,b);
    return 0;
}