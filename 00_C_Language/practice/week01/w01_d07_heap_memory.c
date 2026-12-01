/*
编程任务
请独立编写程序，实现：
1. 使用malloc()动态申请能够存储5个整数的内存。
2. 检查申请是否成功。
3. 使用指针依次存入3、7、2、9、4。
4. 遍历并输出5个整数。
5. 计算并输出总和。
6. 使用free()释放内存。
预期输出
数组元素：3 7 2 9 4
总和：25
*/

#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int *p = malloc(5 * sizeof(int));
    int arr[5] = {3,7,2,9,4};
    int sum = 0;
    if(p != NULL)
    {
        printf("数组元素：");
        for(int i=0;i<5;i++)
        {
            *(p+i) = arr[i];
            printf("%d ",*(p+i));
            sum += *(p+i);
        }
        printf("\n");
        printf("总和：%d\n",sum);
        free(p);
        p = NULL;
    }
    return 0;
}