/*
定义数组：int arr[6] = {8, 13, 5, 21, 6, 17};
请独立完成以下功能：
1. 定义指针p，指向数组第一个元素。
2. 使用指针遍历数组，不允许使用arr[i]读取元素。
3. 统计数组中偶数的个数。
4. 统计数组中大于10的元素个数。
5. 输出两项统计结果。
*/
#include <stdio.h>
int main(void)
{
    int arr[6] = {8, 13, 5, 21, 6, 17};
    int *p = arr;
    int even_count = 0,greater_count = 0;
    for(int i = 0;i<6;i++)
    {
        if(*(p+i)%2 == 0)
        {
            even_count++;
        }
        if(*(p+i)>10)
        {
            greater_count++;
        }
    }
    printf("偶数个数：%d\n",even_count);
    printf("大于10的元素个数%d",greater_count);
    return 0;
}