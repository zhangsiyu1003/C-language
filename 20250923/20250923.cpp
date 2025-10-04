#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<stdlib.h>
//void test()
//{
//	int i = 0;
//	int* p = (int*)malloc(10 * sizeof(int));
//	if (NULL == p)
//	{
//		exit(EXIT_FAILURE);
//	}
//	for (i = 0; i <= 10; i++)
//	{
//		*(p + i) = i; // 当i=10时会发生越界访问
//	}
//	free(p);
//}

//void text()
//{
//	int a = 10;
//	int* p = &a;
//	free(p); // 不可以,p不是动态开辟内存,不能使用free释放
//}

//void test()
//{
//	int* p = (int*)malloc(100);
//	p++;
//	free(p); // p++之后不再指向动态开辟内存的起始位置
//}

//void test()
//{
//	int* p = (int*)malloc(100);
//	free(p);
//	free(p); // 对p进行了重复释放
//}

void test()
{
	int* p = (int*)malloc(100);
	if (NULL != p)
	{
		*p = 20;
	}
}
int main()
{
	test();
	while (1);
	return 0;
}