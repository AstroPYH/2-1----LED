#include <reg52.h>
typedef unsigned int uint;

// 引脚定义，和你原理图完全匹配
sbit BEEP = P2^3;

// 简易延时（适配11.0592MHz晶振）
void Delay(uint t)
{
    uint i,j;
    for(i=t; i>0; i--)
        for(j=110; j>0; j--);
}

void main(void)
{
    BEEP = 0;   // 上电默认关闭蜂鸣器
    while(1)
    {
        BEEP = 0;   // 三极管导通，蜂鸣器鸣叫
        Delay(300); // 响300ms
        BEEP = 1;   // 关闭蜂鸣器
        Delay(500); // 停顿500ms
    }
}