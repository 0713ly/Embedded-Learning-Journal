/*
要求编写两个函数：
void printSensors(const Sensor *p, int n);
float averageTemperature(const Sensor *p, int n);
具体要求：
1. 使用结构体数组存储上面3个传感器。
2. printSensors()负责遍历并输出所有传感器的信息。
3. averageTemperature()负责计算并返回3个传感器的平均温度。
4. 两个函数都通过结构体指针访问成员，练习->运算符。
5. 不使用全局变量，假设n > 0。
预期输出
设备1：温度25.5，湿度60.0
设备2：温度28.0，湿度55.0
设备3：温度22.5，湿度65.0
平均温度：25.33
*/

#include <stdio.h>

typedef struct 
{
    int id;
    float temperature;
    float humility;
}Sensor;

void printSensors(const Sensor *p, int n)
{
    for(int i=0;i<n;i++)
    {
        printf("设备%d:温度%.1f,湿度%.1f\n",(p+i)->id,(p+i)->temperature,(p+i)->humility);
    }
}

float averageTemperature(const Sensor *p, int n)
{
    float temp_sum = 0;
    for(int i=0;i<n;i++)
    {
        temp_sum += (p+i)->temperature;
    }
    float temp_ave = temp_sum/n;
    return temp_ave;
}

int main(void)
{
    Sensor sensors[3] ={
    {1,25.5f,60.0f},
    {2,28.0f,55.0f},
    {3,22.5f,65.0f}
};
    int n = sizeof(sensors) / sizeof(sensors[0]);
    printSensors(sensors,n);
    printf("平均温度：%.2f\n",averageTemperature(sensors,n));
    return 0;
}