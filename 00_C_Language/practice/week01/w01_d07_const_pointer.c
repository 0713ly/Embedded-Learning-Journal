/*
编程任务
在main()中定义：
int arr[3] = {10, 20, 30};
独立编写两个函数：
void printArray(const int *p, int n);
void doubleArray(int *p, int n);
要求：
1. printArray()只负责打印数组，不修改数据。
2. doubleArray()将数组每个元素乘以2，修改原数组。
3. 在main()中先打印原数组，调用doubleArray()后再次打印。
4. 使用指针访问数组元素，不使用全局变量。
预期输出：
修改前：10 20 30
修改后：20 40 60
*/

#include <stdio.h>
void printArray(const int *p, int n);
void doubleArray(int *p, int n);

int main(void)
{
    int arr[3] = {10,20,30};
    printf("修改前：");
    printArray(arr,3);
    printf("\n");
    doubleArray(arr,3);
    printf("修改后：");
    printArray(arr,3);
    printf("\n");

    return 0;
}

void printArray(const int *p, int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",*(p+i));
    }
}

void doubleArray(int *p, int n)
{
    for(int i =0;i<n;i++)
    {
        *(p+i) *=2;
    }
}