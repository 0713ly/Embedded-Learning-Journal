/*
1. 项目背景
假设STM32同时监测3个传感器，温度有效范围是0—100℃。
程序需要检查传感器温度，超出范围时修正数据，同时记录报警标志。

2. 数据结构
使用typedef struct定义Sensor，包含：
? id：传感器编号，int。
? temperature：温度，int。
? status：设备状态，uint8_t。
在main()中创建3个传感器：
传感器	初始温度	初始状态
1	     -5	         0
2	     28	         0
3	     108	     0

3. 状态位定义
使用位运算管理status：
状态位	含义
bit0	报警标志：1表示原始温度越界
bit1	设备启用：1表示已启用
需要在程序中使用宏定义产生位掩码。

4. 要求编写三个函数
void processSensors(Sensor *p, int n);
void printSensors(const Sensor *p, int n);
float averageTemperature(const Sensor *p, int n);
函数① processSensors()
? 遍历所有传感器。
? 将每个设备的启用标志bit1设置为1。
? 如果原始温度小于0，修正为0，并设置报警标志bit0。
? 如果原始温度大于100，修正为100，并设置报警标志bit0。
? 正常范围内的温度不修改，清除报警标志bit0。
注意：先根据原始温度判断是否越界，再修改温度，否则可能丢失报警信息。
函数② printSensors()
? 输出全部设备的编号、温度和状态。
? 使用结构体指针访问成员。
? 不允许修改原数据。
函数③ averageTemperature()
? 计算三个传感器修正后的平均温度。
? 返回float类型结果。

5. 预期结果
设备1：温度0，状态0x03
设备2：温度28，状态0x02
设备3：温度100，状态0x03
平均温度：42.67
其中0x03表示设备已经启用，并且发生过温度越界报警。
*/

#include <stdio.h>
#include <stdint.h>
#define BIT(n) (1u<<(n))

typedef struct 
{
    int id;
    int temperature;
    uint8_t status;
}Sensor;

void processSensors(Sensor *p, int n);
void printSensors(const Sensor *p, int n);
float averageTemperature(const Sensor *p, int n);

int main(void)
{
    Sensor sensors[3] ={
    {1,-5,0},
    {2,28,0},
    {3,108,0}
    };
    float aveTemp = 0.00;
    processSensors(sensors,3);
    printSensors(sensors,3);
    aveTemp = averageTemperature(sensors,3);
    printf("平均温度:%.2f",aveTemp);
    return 0;
}

void setBit(Sensor *p, int n)
{
    p->status |= BIT(n);
}

void clearBit(Sensor *p, int n)
{
    p->status &= ~BIT(n);
}

void processSensors(Sensor *p, int n)
{
    for(int i=0;i<n;i++)
    {
        setBit((p+i),1);
        if((p+i)->temperature < 0)
        {
            (p+i)->temperature = 0;
            setBit((p+i),0);
        }
        else if((p+i)->temperature > 100)
        {
            (p+i)->temperature = 100;
            setBit((p+i),0);
        }
        else
        {
            clearBit((p+i),0);
        }
    }
}

void printSensors(const Sensor *p, int n)
{
    for(int i=0;i<n;i++)
    {
        printf("设备%d:温度%d,状态0x%02X\n",(p+i)->id,(p+i)->temperature,(p+i)->status);
    }
}

float averageTemperature(const Sensor *p, int n)
{
    float sumTemperature = 0.00;
    float aveTemperature = 0.00;
    for(int i=0;i<n;i++)
    {
        sumTemperature += (p+i)->temperature;
    }
    aveTemperature = sumTemperature/n;
    return aveTemperature;
}