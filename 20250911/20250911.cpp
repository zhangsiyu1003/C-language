#define _CRT_SECURE_NO_WARNINGS 1

//# include<stdio.h>
//int main()
//{
//	char ch = 'w';
//	char* pc = &ch;
//	*pc = 'w';
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	const char* pstr = "hello."; // 定义了一个常量字符串
//	printf("%s\n", pstr);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char str1[] = "hello.";
//	char str2[] = "hello.";
//	const char* str3 = "hello.";
//	const char* str4 = "hello.";
//
//	if (str1 == str2) // 比较str1和str2的地址大小
//	{
//		printf("str1 and str2 are same.\n");
//	}
//	else
//	{
//		printf("str1 and str2 are not same.\n");
//	}
//
//	if (str3 == str4)
//	{
//		printf("str3 and str4 are same.\n");
//	}
//	else
//	{
//		printf("str3 and str4 are not same.\n");
//	}
//
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	/*int* p1[10];
//	int (*p2)[10];*/
//	int arr[10];
//	int (*p)[10] = &arr;
//	return 0;
//}

#include<stdio.h>
void test(int (*arr)[5], int r, int c)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < r; i++)
	{
		for (j = 0; j < c; j++)
		{
			printf("%d ", *(*(arr + i)) + j);
		}
		printf("\n");
	}
}

int main()
{
	int arr[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };
	test(arr, 3, 5);
	return 0;
}