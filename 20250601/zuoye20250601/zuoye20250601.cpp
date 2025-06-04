#define _CRT_SECURE_NO_WARNINGS 1

////编写一个程序，从用户输入中读取10个整数并存储在一个数组中。然后，计算并输出这些整数的平均值。
//#include<stdio.h>
//int main()
//{
//	int arr[10];
//	int sum = 0;
//	double avg = 0.0;
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		sum += arr[i];
//	}
//	avg = sum*1.0 / 10;
//	printf("%lf", avg);
//	return 0;
//}

//
////将数组A中的内容和数组B中的内容进行交换。（数组一样大）
//#include<stdio.h>
//int main()
//{
//	int arrA[5] = { 0,1,2,3,4 };
//	int arrB[5] = { 5,6,7,8,9 };
//	int temp[5];
//	for (int i = 0; i < 5; i++)
//	{
//		temp[i] = arrA[i];
//		arrA[i] = arrB[i];
//		arrB[i] = temp[i];
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arrA[i]);
//	}
//	printf("\n");
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arrB[i]);
//	}
//	printf("\n");
//	return 0;
//}

////辗转相除法求余数
//#include<stdio.h>
//int main()
//{
//	int a;
//	int b;
//	scanf("%d %d", &a, &b);
//	int c = a % b;
//	while (c)
//	{
//		a = b;
//		b = c;
//		c = a % b;
//	}
//	printf("%d", b);
//	return 0;
//}