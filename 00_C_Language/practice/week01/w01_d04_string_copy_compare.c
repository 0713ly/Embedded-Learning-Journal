/*
任务要求
在main()函数中定义：
char src[] = "STM32";
char dest[20];
char target[] = "STM32";
独立实现以下功能：
1. 使用strlen()计算src的长度。
2. 使用strcpy()将src复制到dest。
3. 打印复制后的dest。
4. 使用strcmp()判断dest和target是否相同。
5. 如果相同，输出“两个字符串相同”，否则输出“两个字符串不同”。
预期输出
原字符串长度：5
复制后的字符串：STM32
两个字符串相同
*/
#include <stdio.h>
#include <string.h>

void printString(const char c[])
{
    for(int i=0;c[i] != '\0';i++)
    {
        printf("%c",c[i]);
    }
}

int main(void)
{
    char src[] = "STM32";
    char dest[20];
    char target[] = "STM32F103";

    size_t len = strlen(src);
    strcpy(dest,src);
    printf("原字符长度：%zu\n",len);
    printf("复制后的字符串：");
    printString(dest);
    printf("\n");
    if(strcmp(dest,target) == 0)
    {
        printf("两字符串相同\n");
    }
    else
    {
        printf("两字符串不相同\n");
    }
    return 0;
}