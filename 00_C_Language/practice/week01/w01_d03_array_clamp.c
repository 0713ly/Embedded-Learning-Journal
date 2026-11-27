/*
题目：传感器数据范围修正

假设某个传感器的有效数据范围是0—100。
定义数组：int arr[6] = {-8, 25, 105, 0, 86, 120};
编写函数：void clampReadings(int *p, int n);
要求：
1. 小于0的数据修改为0。
2. 大于100的数据修改为100。
3. 处于0—100范围内的数据保持不变。
4. 必须使用指针修改原数组，不能通过arr[i]操作元素。
5. 在main()中打印修改前后的数组。
预期输出
修改前：-8 25 105 0 86 120
修改后：0 25 100 0 86 100
*/
#include <stdio.h>

void clampReadings(int *p, int n)
{
    printf("修改后：");
    for(int i=0;i<n;i++)
    {
        if(*(p+i)<0)
        {
            *(p+i) = 0;
        }
        if(*(p+i)>100)
        {
            *(p+i) = 100;
        }
        printf("%d ",*(p+i));
    }
}

int main(void)
{
    int arr[6] = {-8, 25, 105, 0, 86, 120};
    //int n = sizeof(arr);
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("修改前：");
    for(int i = 0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    clampReadings(arr,n);
    return 0;
}