/*
编程要求
定义：char str[] = "Hello STM32 2027";
独立编写程序，实现以下功能：
1. 使用for或while循环遍历整个字符串。
2. 统计字符串长度（不包括\0）。
3. 统计英文字母个数（包括大小写）。
4. 统计数字字符个数。
5. 统计空格个数。
6. 暂时不使用strlen()等字符串库函数
预期输出
字符串：Hello STM32 2027
字符串长度：16
英文字母个数：8
数字字符个数：6
空格个数：2
*/
#include <stdio.h>

int main(void)
{
    char str[] = "Hello, STM32! 2027";
    int c_long = 0,w_num = 0,n_num = 0,nul_num = 0;
    printf("字符串：");
    for(int i =0;str[i] != '\0';i++)
    {
        printf("%c",str[i]);
        c_long++;
        if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z'))
        {
            w_num++;
        }
        if(str[i] >= '0' && str[i] <= '9')
        {
            n_num++;
        }
        if(str[i] == ' ')
        {
            nul_num++;
        }
    }
    printf("\n");
    printf("字符串长度：%d\n",c_long);
    printf("英文字母个数：%d\n",w_num);
    printf("数字个数：%d\n",n_num);
    printf("空格个数：%d\n",nul_num);
}