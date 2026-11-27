/*
练习1 · 指针遍历
题目要求
定义数组：int arr[6] = {8, 13, 5, 21, 6, 17};
编写完整的C程序：
1. 定义一个整数指针p，让它指向数组第一个元素。
2. 使用for循环遍历数组。
3. 通过指针解引用依次输出数组元素，不能使用arr[i]读取元素。
4. 使用指针计算数组所有元素之和。
*/

#include <stdio.h>
int main(void)
{
    int arr[6]={8, 13, 5, 21, 6, 17};
    int *p=arr;
    int sum=0;
    printf("数组元素：");
    for(int i=0;i<6;i++)
    {
        sum+=*(p+i);
        printf("%d ",*(p+i));
    }
    printf("\n");
    printf("数组总和：%d",sum);
    return 0;
}