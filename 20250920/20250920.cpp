#define _CRT_SECURE_NO_WARNINGS 1

//int main()
//{
//	int a = 10; // 在栈空间上开辟四个字节
//	char arr[10] = { 0 }; // 在栈空间上开辟10个字节的连续空间
//	return 0;
//}

//void* malloc(size_t size);

//#include<stdlib.h>
//int main()
//{
//	int* p = (int*)malloc(20);
//	if (p == NULL) // p==NULL相当于malloc失败，输出错误信息并结束程序
//	{
//		perror("malloc");
//		return 1;
//	}
//	// 没有进入if语句，相当于malloc成功，可以使用空间
//	// 使用完成，释放空间
//	free(p);
//	p = NULL;
//	return 0;
//}

#include<stdio.h>
#include<stdlib.h>
int main()
{
	int* p = (int*)calloc(10, sizeof(int));
	if (NULL != p)
	{
		int i = 0;
		for (i = 0; i < 10; i++)
		{
			printf("%d ", *(p + i));
		}
	}
	free(p);
	p = NULL;
	return 0;
}