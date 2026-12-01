/*
编程任务
请独立编写两个函数：
void normalCounter(void);
void staticCounter(void);
要求：
1. normalCounter()使用普通局部变量int count = 0。
2. staticCounter()使用static int count = 0。
3. 两个函数每调用一次，都将自己的count加1并打印。
4. 在main()中，分别连续调用两个函数3次。
5. 不允许使用全局变量。
预期输出：
普通变量：1
普通变量：1
普通变量：1
static变量：1
static变量：2
static变量：3
*/
#include <stdio.h>

void normalCounter(void)
{
    int count = 0;
    count++;
    printf("普通变量:%d\n",count);
}

void staticCounter(void)
{
    static int count = 0;
    count++;
    printf("static变量:%d\n",count);
}

int main(void)
{
    normalCounter();
    normalCounter();
    normalCounter();
    staticCounter();
    staticCounter();
    staticCounter();
    return 0;
}