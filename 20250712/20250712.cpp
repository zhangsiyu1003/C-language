#define _CRT_SECURE_NO_WARNINGS 1

////写一个函数打印arr数组的内容，不使用数组下标，使用指针。
////arr是一个整形一维数组。
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int* p = arr;
//	for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	printf("\n");
//	return 0;
//}

////实现一个对整形数组的冒泡排序
//#include<stdio.h>
//void print_arr(int* arr,int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[10] = { 8,4,7,5,6,9,1,2,0,3 };
//	int n = sizeof(arr) / sizeof(arr[0]);
//	int temp;
//	printf("排序前：");
//	print_arr(arr, n);
//	for (int i = 0; i < n - 1; i++)
//	{
//		for (int j = 0; j < n - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//	printf("排序后：");
//	print_arr(arr, n);
//	return 0;
//}

//写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
//例如：给定s1 = AABCD和s2 = BCDAA，返回1
//给定s1 = abcd和s2 = ACBD，返回0.
//AABCD左旋一个字符得到ABCDA
//AABCD左旋两个字符得到BCDAA
//AABCD右旋一个字符得到DAABC
#include<stdio.h>
int func(char* arr1, char* arr2, int n1, int n2)
{
	if (n1 != n2)
	{
		return 0;
	}
	else
	{
		for (int i = 0; i < n1; i++)
		{

		}
	}
}
int main()
{
	char s1[] = "AABCD";
	char s2[] = "BCDAA";
	int n1 = sizeof(s1) / sizeof(s1[0]) - 1;
	int n2 = sizeof(s2) / sizeof(s2[0]) - 1;

	return 0;
}