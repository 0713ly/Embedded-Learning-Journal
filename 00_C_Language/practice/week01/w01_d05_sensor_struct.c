/*
任务要求
1. 使用typedef struct定义Sensor类型，包含设备编号id、温度temperature和湿度humidity。
2. 在main()中创建一个传感器，初始化为编号1、温度25.5、湿度60.0。
3. 编写printSensor()函数，接收结构体指针，打印传感器信息。
4. 编写updateTemperature()函数，接收结构体指针和新温度，将温度修改为30.5。
5. 在main()中打印修改前后的传感器信息。
要求在两个函数中使用->访问成员，不使用全局变量。
函数声明参考：
void printSensor(const Sensor *p);
void updateTemperature(Sensor *p, float newTemp);
其中printSensor()只读取数据，所以使用const Sensor *p；另一个函数需要修改温度，因此使用Sensor *p。
预期输出
修改前：设备1，温度25.5，湿度60.0
修改后：设备1，温度30.5，湿度60.0
*/
#include <stdio.h>

typedef struct 
{
    int id;
    float temperature;
    float humidity;
}Sensor;

void printSensor(const Sensor *p)
{
    printf("设备：%d,温度：%.1f,湿度：%.1f\n",p->id,p->temperature,p->humidity);
}

void updateTemperature(Sensor *p, float newTemp)
{
    (*p).temperature = newTemp;
}

int main(void)
{
    Sensor s1 = {1,25.5,60.0};
    printf("修改前：");
    printSensor(&s1);
    updateTemperature(&s1,30.5);
    printf("修改后：");
    printSensor(&s1);
    return 0;
}

