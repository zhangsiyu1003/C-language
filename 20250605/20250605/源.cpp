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

////非递归
//#include<stdio.h>
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int a = 1, b = 1, c = 1;
//	for (int i = 3; i <= n; i++)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//	}
//	printf("%d", c);
//	return 0;
//}

////编写一个函数实现n的k次方，使用递归实现。
//#include<stdio.h>
//int func(int n, int k)
//{
//	if (k == 1)
//	{
//		return n;
//	}
//	else
//	{
//		return (func(n, k - 1) * n);
//	}
//}
//
//int main()
//{
//	int n,k;
//	scanf("%d %d", &n, &k);
//	printf("%d", func(n, k));
//	return 0;
//}

////写一个递归函数DigitSum(n)，输入一个非负整数，返回组成它的数字之和
////
////例如，调用DigitSum(1729)，则应该返回1 + 7 + 2 + 9，它的和是19
////
////输入：1729，输出：19
//#include<stdio.h>
//int DigitSum(int n)
//{
//	if (n / 10 == 0)
//	{
//		return n%10;
//	}
//	else
//	{
//		return(DigitSum(n / 10) + n % 10);
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	printf("%d", DigitSum(n));
//	return 0;
//}


////递归和非递归分别实现求n的阶乘（不考虑溢出的问题）
////递归
//#include<stdio.h>
//int func(int n)
//{
//	if (n == 0 || n == 1)
//	{
//		return 1;
//	}
//	else
//	{
//		return func(n - 1) * n;
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	printf("%d", func(n));
//	return 0;
//}

////非递归
//#include<stdio.h>
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int ret = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		ret *= i;
//	}
//	printf("%d", ret);
//	return 0;
//}

////递归方式实现打印一个整数的每一位
//#include<stdio.h>
//void func(int n)
//{
//	if (n > 9)
//	{
//		func(n / 10);
//	}
//	printf("%d ", n % 10);
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	func(n);
//	return 0;
//}

//不允许创建临时变量，交换两个整数的内容
#include<stdio.h>
int main()
{
	int a = 10;
	int b = 20;
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	printf("%d %d", a, b);
	return 0;
}