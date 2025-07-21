#define _CRT_SECURE_NO_WARNINGS 1
////将课堂上所讲使用函数指针数组实现转移表的代码，自己实践后，并提交代码到答案窗口。
//
//#include<stdio.h>
//
//void menu()
//{
//	printf("**************************\n");
//	printf("***   1：加    2：减   ***\n");
//	printf("***   3：乘    4：除   ***\n");
//	printf("***   0：退出          ***\n");
//	printf("**************************\n");
//	printf("请选择:");
//}
//int jia(int x, int y)
//{
//	return x + y;
//}
//int jian(int x, int y)
//{
//	return x - y;
//}
//int cheng(int x, int y)
//{
//	return x * y;
//}
//int chu(int x, int y)
//{
//	return x / y;
//}
//
//
//int main()
//{
//	menu();
//	int input = 1;
//	scanf("%d", &input);
//	int x, y;
//	int ret;
//	int(*p[5])(int x, int y) = { 0,jia,jian,cheng,chu };
//	do
//	{
//		if (input > 4 || input < 0)
//		{
//			printf("输入错误，请重试。");
//			break;
//		}
//		else if (input == 0)
//		{
//			printf("退出。");
//			break;
//		}
//		else
//		{
//			printf("请输入操作数:");
//			scanf("%d %d", &x, &y);
//			ret = (p[input])(x, y);
//			printf("结果是%d\n", ret);
//			break;
//		}
//	} while (input);
//	return 0;
//}

//一个数组中只有两个数字是出现一次，其他所有数字都出现了两次。
//编写一个函数找出这两个只出现一次的数字。
//例如：
//有数组的元素是：1，2，3，4，5，1，2，3，4，6
//只有5和6只出现1次，要找出5和6.
#include<stdio.h>
void Func(int* arr1, int* arr2, int n)
{
	int flag[10] = { 0 };
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (arr1[i] == arr1[j])
			{
				flag[i] = 1;
				flag[j] = 1;
				break;
			}
		}
	}
	for (int i = 0; i < n; i++)
	{
		if (flag[i] == 0)
		{
			printf("%d ", arr1[i]);
		}
	}
}

int main()
{
	int arr[10] = { 1,2,3,4,5,1,2,3,4,6 };
	int arr2[2] = { 0 };
	Func(arr, arr2, 10);
	return 0;
}