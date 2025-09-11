#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	printf("&arr[0] = %p\n", &arr[0]);
//	printf("    arr = %p\n", arr);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = arr;
//	// 输入
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", p + i);
//		//scanf("%d",arr+i); // 也可以这样写
//	}
//	// 输出
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", p[i]);
//	}
//	return 0;
//}

//#include<stdio.h>
//void test(int arr[])
//{
//	int sz2 = sizeof(arr) / sizeof(arr[0]);
//	printf("sz2 = %d", sz2);
//}
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	printf("sz = %d\n", sz);
//	test(arr);
//	return 0;
//}

//#include<stdio.h>
//void test1(int arr[]) // 参数写成数组形式，本质上还是指针
//{
//	printf("%d\n", sizeof(arr));
//}
//void test2(int* arr) // 参数写成指针形式
//{
//	printf("%d\n", sizeof(arr)); // 计算一个指针变量的大小
//}
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	test1(arr);
//	test2(arr);
//	return 0;
//}

#include<stdio.h>
void bubble_sort(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz-1; i++) // 趟数，冒泡排序一共要走（sz-1）趟
	{
		int flag = 1; // 定义flag，若本趟发生交换就置为0
		int j = 0;
		for (j = 0; j < sz - i - 1; j++) // 每趟要比较（sz-i-1）次
		{
			if (arr[j] > arr[j + 1]) // 相邻两个元素进行比较
			{
				flag == 0; // 若发生交换，说明本趟是无序的
				// 若前面的数大于后面的数，就交换顺序
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
		if (flag == 1) // 如果一趟结束后，flag == 1，说明这一趟没有发生交换，数字是有序的
		{
			break;
		}
	}
}
int main()
{
	int arr[10] = { 5,3,4,6,7,2,1,0,9,8 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, sz);
	for (int i = 0; i < sz; i++) // 打印数组
	{
		printf("%d ", arr[i]);
	}
	return 0;
}