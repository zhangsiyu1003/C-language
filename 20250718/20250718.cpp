#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

int Func(int arr[][3], int x, int y, int n)
{
	int i = 0;
	int j = y - 1;
	while (i < y && j >= 0)
	{
		if (arr[i][j] > n)
		{
			j--;
		}
		else if (arr[i][j] < n)
		{
			i++;
		}
		else
		{
			return 1;
		}
	}
	return 0;
}

int main()
{
	int arr[][3] = { {1,2,3},{4,5,6},{7,8,9} };
	int n;
	scanf("%d", &n);
	if (Func(arr, 3, 3, n) == 1)
	{
		printf("找到了");
	}
	else
	{
		printf("找不到该数字");
	}
	return 0;
}