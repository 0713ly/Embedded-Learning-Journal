/*
定义数组：int arr[6] = {8, 13, 5, 21, 6, 17};
要求你编写两个函数：
函数①：统计偶数个数 int countEven(int *p, int n);
功能：接收数组首元素地址和元素个数，返回偶数的数量。
函数②：统计大于10的元素个数 int countGreater(int *p, int n);
功能：接收数组首元素地址和元素个数，返回大于10的元素数量。
最后在main()中调用两个函数，并打印结果。
*/
#include <stdio.h>

int countEven(int *p,int n)
{
    int even_count = 0;
    for(int i=0;i<n;i++)
    {
        if(*(p+i)%2 == 0)
        {
            even_count++;
        }
    }
    return even_count;
}

int countGreater(int *p,int n)
{
    int greater_count = 0;
    for(int i=0;i<n;i++)
    {
        if(*(p+i)>10)
        {
            greater_count++;
        }
    }
    return greater_count;
}

int main(void)
{
    int arr[6] = {8, 13, 5, 21, 6, 17};
    //int n = sizeof(arr) / sizeof(arr[0]);
    int even_count = 0,greater_count = 0;
    even_count = countEven(arr,6);
    greater_count = countGreater(arr,6);
    //int even_count = countEven(arr, 6);
    //int greater_count = countGreater(arr, 6);
    printf("偶数个数：%d\n",even_count);
    printf("大于10的元素个数:%d",greater_count);
    return 0;
}