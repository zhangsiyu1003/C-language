#define _CRT_SECURE_NO_WARNINGS 1

////递归和非递归分别实现求第n个斐波那契数
////
////例如：
////
////输入：5  输出：5
////
////输入：10， 输出：55
////
////输入：2， 输出：1
//
////递归
//#include<stdio.h>
//int Fib(int n)
//{
//	if (n == 1 || n == 2)
//	{
//		return 1;
//	}
//	else
//	{
//		return Fib(n - 1) + Fib(n - 2);
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	printf("%d", Fib(n));
//	return 0;
//}

//非递归
#include<stdio.h>
int main()
{
	int n;
	scanf("%d", &n);
	int a = 1, b = 1, c = 1;
	for (int i = 3; i <= n; i++)
	{
		c = a + b;
		a = b;
		b = c;
	}
	printf("%d", c);
	return 0;
}
