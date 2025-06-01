#define _CRT_SECURE_NO_WARNINGS 1
////在屏幕上输出9*9乘法口诀表
//#include<stdio.h>
//int main()
//{
//	int i, j;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d * %d = %2d  ", j, i, j * i);
//			if (i == j)
//			{
//				printf("\n");
//			}
//		}
//	}
//	return 0;
//}

////给定两个数，求这两个数的最大公约数
//#include<stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf("%d %d", &a, &b);
//	if (c = a % b)
//	{
//		a = b;
//		b = c;
//	}
//	printf("%d",b);
//	return 0;
//}

//打印100~200之间的素数
#include<stdio.h>
int main()
{
	int n = 100;
	int i = 1;
	
	for (n=101;n<=200;n++)
	{ 
		int flag = 1;
		for (i = 2; i < n; i++)
		{
			if (n % i == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
		{
			printf("%d ", n);
		}
	}
	return 0;
}