#define _CRT_SECURE_NO_WARNINGS 1
//#include<iostream>
//using namespace std;
//void reverse(int* x, int* y)
//{
//	int temp = *x;
//	*x = *y;
//	*y = temp;
//}
//
//int main()
//{
//	int x, y;
//	cout << "请输入整数 x 和 y " << endl;
//	cin >> x >> y;
//	int* px = &x;
//	int* py = &y;
//	cout << "转换前" << "x = " << x << ",y = " << y << endl;
//	reverse(px, py);
//	cout << "转换后" << "x = " << x << ",y = " << y << endl;
//}


//#include<Stdio.h>
//int main()
//{
//	int a = 0;
//	int* pa = &a; // 一级指针
//	int** ppa = &pa; // 二级指针
//	return 0;
//}

#include<stdio.h>
int main()
{
	int arr1[] = { 1,2,3,4,5 };
	int arr2[] = { 2,3,4,5,6 };
	int arr3[] = { 3,4,5,6,7 };
	int* parr[] = { arr1,arr2,arr3 };
	int i = 0;
	int j = 0;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 5; j++)
		{
			printf("%d ", parr[i][j]);
		}
		printf("\n");
	}

	return 0;
}