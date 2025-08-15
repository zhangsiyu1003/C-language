#define _CRT_SECURE_NO_WARNINGS 1

//练习使用动态内存相关的4个函数，并调试观察。
//malloc、calloc、realloc、free

//#include<stdio.h>
//#include <malloc.h>
//int main()
//{
//	int* ptr = NULL;
//	ptr = (int *)malloc(10 * sizeof(int));
//	for (int i = 0; i < 10; i++)
//	{
//		*(ptr + i) = i;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", ptr[i]);
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}

//#include<stdio.h>
//#include <malloc.h>
//int main()
//{
//	int* ptr = NULL;
//	ptr = (int*)calloc(10, sizeof(int));
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", ptr[i]);
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}

//#include<stdio.h>
//#include <malloc.h>
//int main()
//{
//	int* ptr = NULL;
//	int* p;
//	p = (int *)realloc(ptr,10 * sizeof(int));
//	if (p != NULL)
//	{
//		ptr = p;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		ptr[i] = i;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", ptr[i]);
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}

//使用malloc函数模拟开辟一个3 * 5的整型二维数组，开辟好后，使用二维数组的下标访问形式，访问空间。
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int** arr = (int**)malloc(3 * sizeof(int*));
	if (arr == NULL)
	{
		perror("malloc");
		return 1;
	}
	for (int i = 0; i < 3; i++)
	{
		arr[i] = (int*)malloc(5 * sizeof(int));
		if (arr[i] == NULL)
		{
			perror("malloc");
			return 1;
		}
	}

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			arr[i][j] = 0;
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}

	for (int i = 0; i < 3; i++)
	{
		free(arr[i]);
		arr[i] = NULL;
	}
	free(arr);
	arr = NULL;
	return 0;
}