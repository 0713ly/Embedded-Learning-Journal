#include<stdio.h>

int main(void)
{
    int arr[5] = {13, 7, 25, 9, 17};
    int sum = 0;
    int max = arr[0];
    int min = arr[0];
    float ave = 0.00;
    for(int i=0;i<5;i++)
    {
        if(arr[i]>max)
            max = arr[i];
        if(arr[i]<min)
            min =arr[i];
        sum = sum + arr[i];
    }
    ave = sum/5.00;
    printf("元素总和为：%d\n",sum);
    printf("最大值：%d\n",max);
    printf("最小值：%d\n",min);
    printf("平均值：%.2f\n",ave);
    return 0;
}