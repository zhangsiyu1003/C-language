#define _CRT_SECURE_NO_WARNINGS 1
//#include<stdio.h>
//
//int bin_search(int arr[], int left, int right, int key)
//{
//	int mid = 0;
//	while (left <= right)
//	{
//		mid = (left + right) / 2;
//		if (arr[mid] < key)
//			left++;
//		else if (arr[mid] > key)
//			right--;
//		else if(arr[mid] == key)
//			return mid;
//	}
//	return -1;
//}
//
//int main()
//{
//	int arr[] = {1,2,3,4,5,12,13,15,48,65,77,89,912};
//	int left = 0;
//	int right = sizeof(arr) / sizeof(arr[0]);
//	int key = 0;
//	int res = -1;
//	printf("请输入您要查找的值:"); 
//	scanf("%d", &key);
//	res = bin_search(arr, left, right, key);
//	if (res == -1)
//		printf("数组中不存在要查找的值。");
//	else
//		printf("找到了，该数字对应的数组下标为%d",res);
//	return 0;
//}


////实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定。如：输入9，输出9 * 9口诀表，输出12，输出12 * 12的乘法口诀表。
//#include<stdio.h>
//void func(int n)
//{
//	int i, j;
//	for (i = 1; i <= n; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d*%d = %d  ", j, i, i * j);
//		}
//		printf("\n");
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	func(n);
//	return 0;
//}


////实现函数判断year是不是润年。
//#include<stdio.h>
//int func(int year)
//{
//	if ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0))
//		return 1;
//	else
//		return 0;
//}
//
//int main()
//{
//	int year;
//	scanf("%d", &year);
//	if (func(year) == 1)
//		printf("%d是闰年", year);
//	else
//		printf("%d不是闰年", year);
//	return 0;
//}

////实现一个函数is_prime，判断一个数是不是素数。
////利用上面实现的is_prime函数，打印100到200之间的素数。
//#include<stdio.h>
//
//int is_prime(int n)
//{
//	int flag = 1;
//	for (int i = 2; i < n; i++)
//		if (n % i == 0)
//			flag = 0;
//	return flag;
//}
//
//int main()
//{
//	for (int i = 100; i <= 200; i++)
//	{
//		if (is_prime(i))
//			printf("%d ", i);
//	}
//	return 0;
//}

//
////创建一个整形数组，完成对数组的操作
////要求：自己设计以上函数的参数，返回值。
//#include<stdio.h>
//
//void init(int arr[], int len)//实现函数init() 初始化数组为全0
//{
//	for (int i = 0; i < len; i++)
//	{
//		arr[i] = 0;
//	}
//}
//
//void print(int arr[],int len)//实现print()  打印数组的每个元素
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//
//void reverse(int arr[], int len)//实现reverse()  函数完成数组元素的逆置。
//{
//	int left = 0;
//	int right = len-1;
//	int temp;
//	for(left = 0,right = len-1;left<right;left++,right--)
//	{
//		temp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = temp;
//	}
//}
//
//int main()
//{
//	int arr[] = { 0,1,2,3,4,5,6,7,8,9 };
//	int len = (sizeof(arr) / sizeof(arr[0]));
//	printf("%d\n", len);
//	print(arr,len);
//	reverse(arr, len);
//	print(arr, len);
//	init(arr, len);
//	print(arr, len);
//	return 0;
//}

//青蛙跳台阶
#include<stdio.h>
int func(int n)
{
	if ( n<=2 )
	{
		return n;
	}
	else
	{
		return (func(n - 1) + func(n - 2));
	}
}

int main()
{
	int n;
	printf("请输入台阶数量：");
	scanf("%d", &n);
	printf("%d", func(n));
	return 0;
}