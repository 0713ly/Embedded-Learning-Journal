/*
编程要求
首先定义宏：#define BIT(n) (1U << (n))
然后编写四个函数：
void setBit(uint8_t *reg, unsigned int bit);
void clearBit(uint8_t *reg, unsigned int bit);
void toggleBit(uint8_t *reg, unsigned int bit);
int readBit(uint8_t reg, unsigned int bit);
函数	    要实现的功能
setBit()	指定位置1
clearBit()	指定位清零
toggleBit()	翻转指定位
readBit()	返回指定位置的值（0或1）
要求是：前三个函数必须通过指针修改原变量，readBit()只负责读取。
在main中完成以下操作
从：uint8_t reg = 0x00;
开始依次调用函数：
1. setBit()：第0位置1。
2. setBit()：第3位置1。
3. clearBit()：第0位清零。
4. toggleBit()：第2位翻转。
5. readBit()：读取第3位。
6. 输出最终寄存器值及检测结果。
预期输出：
最终寄存器：0x0C
第3位：1
*/
#include <stdio.h>
#include <stdint.h>
#define BIT(n) (1u << (n))

void setBit(uint8_t *reg, unsigned int bit)
{
    *reg |= BIT(bit);
}

void clearBit(uint8_t *reg, unsigned int bit)
{
    *reg &= ~(BIT(bit));
}

void toggleBit(uint8_t *reg, unsigned int bit)
{
    *reg ^= BIT(bit);
}

int readBit(uint8_t reg, unsigned int bit)
{
    if(reg & BIT(bit))
        return 1;
    else 
        return 0;
}

int main(void)
{
    uint8_t reg = 0x00;
    setBit(&reg, 0);
    setBit(&reg,3);
    clearBit(&reg,0);
    toggleBit(&reg,2);
    printf("最终寄存器:0x%02x\n第3位:%d",reg,readBit(reg,3));
    return 0;
}