#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//int main() {
//    int a, b;
//    while (1) {
//        for (int i = 10000; i < 100000; i++)
//        {
//            int a1 = (i / 10000) * (i % 10000);
//            int a2 = (i / 1000) * (i % 1000);
//            int a3 = (i / 100) * (i % 100);
//            int a4 = (i / 10) * (i % 10);
//            if (i == (a1 + a2 + a3 + a4))
//            {
//                printf("%d ", i);
//            }
//        }
//    }
//    return 0;
//}

//使用联合体的知识，写一个函数判断当前机器是大端还是小端，如果是小端返回1，如果是大端返回0.
#include<stdio.h>
int func()
{
	union 
	{
		int i;
		char c;
	}un;
	un.i = 1;
	return un.c;
}

int main()
{
	if (func())
	{
		printf("小端");
	}
	else
	{
		printf("大端");
	}
	return 0;
}