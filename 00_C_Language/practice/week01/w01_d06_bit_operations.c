/*
编程要求
先定义：
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t reg = 0x00;

    // 请独立完成后续操作

    return 0;
}
uint8_t表示恰好8位的无符号整数类型，定义在stdint.h中。
你需要按照下面的顺序完成寄存器操作：
1. 将第0位置1。
2. 将第3位置1。
3. 将第0位清零。
4. 将第2位翻转一次。
5. 检测第3位是否为1。
6. 输出最终寄存器的十六进制数值。
要求使用位运算完成，不允许直接给reg赋最终结果。
提示： 可以使用printf("0x%02X\n", (unsigned int)reg);输出两位十六进制数。
本次验收目标
最终寄存器应为0x0C，第3位的检测结果为1。
*/

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t reg = 0x00;
    int tag;
    reg |= 1U << 0;
    reg |= (1U << 3);
    reg &= ~(1u << 0);
    reg ^= 1U << 2;
    if((reg & (1u << 3)))
    {
        tag = 1;
    }
    else
        tag = 0;
    printf("最终寄存器应为0x%02X,第三位的检测结果为%d", (unsigned int)reg,tag);
    return 0;
}