#define _CRT_SECURE_NO_WARNINGS 1

////写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
////例如：给定s1 = AABCD和s2 = BCDAA，返回1
////给定s1 = abcd和s2 = ACBD，返回0.
////AABCD左旋一个字符得到ABCDA
////AABCD左旋两个字符得到BCDAA
////AABCD右旋一个字符得到DAABC
//
//#include<stdio.h>
//#include<string.h>
//void leftRound(char* arr, int n)
//{
//	int len = strlen(arr);
//	int time = n % len;
//	for (int i = 0; i < time; i++)
//	{
//		int j = 0;
//		char temp = arr[0];
//		for (; j < len - 1; j++)
//		{
//			arr[j] = arr[j + 1];
//		}
//		arr[j] = temp;
//	}
//}
//
//void printArr(char* arr)
//{
//	int len = strlen(arr);
//	for (int i = 0; i < len; i++)
//	{
//		printf("%c", arr[i]);
//	}
//	printf("\n");
//}
//
//int main()
//{
//	char arr[10] = {};
//	printf("请输入要左旋的字符串:");
//	scanf("%s", arr);
//	printf("请输入要左旋的个数:");
//	int n = 0;
//	scanf("%d", &n);
//	printf("左旋前:");
//	printArr(arr);
//	leftRound(arr, n);
//	printf("左旋后:");
//	printArr(arr);
//	return 0;
//}


//调整数组使奇数全部都位于偶数前面。
//题目：
//输入一个整数数组，实现一个函数，
//来调整该数组中数字的顺序使得数组中所有的奇数位于数组的前半部分，
//所有偶数位于数组的后半部分。

#include<stdio.h>
void swap_arr(int arr[], int sz)
{
	int left = 0;
	int right = sz - 1;
	int tmp = 0;


	while (left < right)
	{
		// 从前往后，找到一个偶数，找到后停止
		while ((left < right) && (arr[left] % 2 == 1))
		{
			left++;
		}

		// 从后往前找，找一个奇数，找到后停止
		while ((left < right) && (arr[right] % 2 == 0))
		{
			right--;
		}

		// 如果偶数和奇数都找到，交换这两个数据的位置
		// 然后继续找，直到两个指针相遇
		if (left < right)
		{
			tmp = arr[left];
			arr[left] = arr[right];
			arr[right] = tmp;
		}
	}
}

void printArr(int* arr,int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int main()
{
	int arr[10] = {};
	printf("请输入整数数组:");
	int i = 0;
	while (scanf("%d", &arr[i]) != EOF)
	{
		i++;
		if (i >= 10)
		{
			break;
		}
	}
	int n = sizeof(arr) / sizeof(arr[0]);
	printf("移动前:");
	printArr(arr,n);
	swap_arr(arr, n);
	printf("移动后:");
	printArr(arr,n);
	return 0;
}