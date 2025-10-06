#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//#include <cassert>
//void Func2(int N)
//{
//	int count = 0;
//	for (int k = 0; k < 2 * N; k++)
//	{
//		++count;
//	}
//	int M = 10;
//	while (M--)
//	{
//		++count;
//	}
//	printf("%d\n", count);
//}
//
//void Func3(int N, int M)
//{
//	int count = 0;
//	for (int k = 0; k < M; ++k)
//	{
//		++count;
//	}
//	for (int k = 0; k < N; ++k)
//	{
//		++count;
//	}
//	printf("%d\n", count);
//}
//
//void Func4(int N)
//{
//	int count = 0;
//	for (int k = 0; k < 100; ++k)
//	{
//		++count;
//	}
//	printf("%d\n", count);
//}
//
//const char* strchr(const char* str, int character);
//
//void BubbleSort(int* a, int n)
//{
//	assert(a);
//	for (size_t end = n; end > 0; --end)
//	{
//		int exchange = 0;
//		for (size_t i = 1; i < end; ++i)
//		{
//			if (a[i - 1] > a[i])
//			{
//				int temp = a[i];
//				a[i] = a[i - 1];
//				a[i - 1] = temp;
//				exchange = 1;
//			}
//		}
//		if (exchange == 0)
//		{
//			break;
//		}
//	}
//}
//
//int BinarySearch(int* a, int n, int x)
//{
//	assert(a);
//	int begin = 0;
//	int end = n - 1;
//	// [begin, end]是左闭右闭区间，因此有=号
//	while (begin <= end)
//	{
//		int mid = begin + ((end - begin) >> 1);
//		if (a[mid] < x)
//		{
//			begin = mid + 1;
//		}
//		else if (a[mid > x])
//		{
//			end = mid - 1;
//		}
//		else
//		{
//			return mid;
//		}
//	}
//	return -1;
//}
//
//long long Fac(size_t N)
//{
//	if (N == 0)
//	{
//		return 1;
//	}
//	return Fac(N - 1);
//}
//
//long long Fib(size_t N)
//{
//	if (N < 3)
//	{
//		return 1;
//	}
//	return Fib(N - 1) + Fib(N - 2);
//}

#include<stdio.h>
int main()
{
	int num[] = { 9,6,4,2,3,5,7,0,1 };
	int n = 0;
	for (int i = 0; i < sizeof(num) / sizeof(num[0]) + 1; i++)
	{
		n = n ^ i;
	}
	for (int i = 0; i < sizeof(num) / sizeof(num[0]); i++)
	{
		n = n ^ num[i];
	}
	printf("%d", n);
	return 0;
}