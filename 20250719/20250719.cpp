#define _CRT_SECURE_NO_WARNINGS 1

////日本某地发生了一件谋杀案，警察通过排查确定杀人凶手必为4个嫌疑犯的一个。
////以下为4个嫌疑犯的供词:
////A说：不是我。
////B说：是C。
////C说：是D。
////D说：C在胡说
////已知3个人说了真话，1个人说的是假话。
////现在请根据这些信息，写一个程序来确定到底谁是凶手。
//
//#include<stdio.h>
//
//void Func()
//{
//	for (char killer = 'a'; killer <= 'd'; killer++)
//	{
//		if ((killer != 'a') + (killer == 'c') + (killer == 'd') + (killer != 'd') == 3)
//		{
//			printf("%c是killer\n", killer);
//		}
//	}
//}
//
//int main()
//{
//	Func();
//	return 0;
//}

////在屏幕上打印杨辉三角。
////1
////1 1
////1 2 1
////1 3 3 1
//
//#include<stdio.h>
//
//void Func(int arr[][10], int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			if (j == 0)
//			{
//				arr[i][j] = 1;
//			}
//			else if (i == j)
//			{
//				arr[i][j] = 1;
//			}
//			else
//			{
//				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//			}
//		}
//	}
//}
//
//void PrintfArr(int arr[][10], int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//}
//
//int main()
//{
//	int arr[10][10] = { 0 };
//	Func(arr, 10);
//	PrintfArr(arr, 10);
//	return 0;
//}