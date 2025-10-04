#define _CRT_SECURE_NO_WARNINGS 1

//#include<stdio.h>
//#include<stdlib.h>
//int main()
//{
//	int* ptr = (int*)malloc(100);
//	if (ptr != NULL)
//	{
//		//使用空间
//	}
//	else
//	{
//		return 1;
//	}
//	// 扩展容量
//	int* p = NULL;
//	p = (int*)realloc(ptr, 1000); // 先创建一个指针变量存储新空间的地址，若不为空再将ptr指向新空间
//	if (p != NULL)
//	{
//		ptr = p;
//	}
// else
// {	
//		perror("realloc");
// }
//	// 使用空间
//	free(ptr);
//	return 0;
//}

#include<stdlib.h>
void test()
{
	int* p = (int*)malloc(INT_MAX / 4);
	*p = 20; // 如果p的值是NULL，就会出现问题
	free(p);
}