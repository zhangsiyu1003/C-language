#define _CRT_SECURE_NO_WARNINGS 1
////模拟实现strncpy
//#include<stdio.h>
//#include <cassert>
//char* my_strncpy(char* dst, const char* src, int num)
//{
//	char* ret = dst;
//	assert(dst && src);
//	while (*dst++ = *src++)
//	{
//		num--;
//		if (num == 0)
//		{
//			return ret;
//		}
//	}
//	while (num--)
//	{
//		*dst++ = '\0';
//	}
//	return ret;
//}
//int main()
//{
//	char str1[] = "hello world";
//	char str2[20] = "0";
//	my_strncpy(str2, str1, 4);
//	printf("%s", str2);
//	return 0;
//}

////模拟实现strncat
//#include<stdio.h>
//#include <cassert>
//int my_strncmp(const char* str1, const char* str2, size_t num)
//{
//	int ret = 0;
//	assert(str1 && str2);
//	while (*str1 == *str2)
//	{
//		if (*str1 == 0)
//		{
//			return 0;
//		}
//		str1++;
//		str2++;
//		num--;
//		if (num == 0)
//		{
//			return 0;
//		}
//	}
//	return *str1 - *str2;
//}
//int main()
//{
//	char str1[] = "123456";
//	char str2[] = "123567";
//	int ret = my_strncmp(str1, str2, 4);
//	printf("%d", ret);
//	return 0;
//}

////模拟实现memcpy
//#include<stdio.h>
//#include <cassert>
//void* my_memcpy(void* dst, const void* src, size_t count)
//{
//	void* ret = dst;
//	assert(dst && src);
//	while (count--)
//	{
//		*(char*)dst = *(char*)src;
//		dst = (char*)dst + 1;
//		src = (char*)src + 1;
//	}
//	return ret;
//}


////模拟实现memmove
//#include<stdio.h>
//#include<cassert>
//void* my_memmove(void* dst, const void* src, size_t count)
//{
//	assert(dst && src);
//	void* ret = dst;
//	if (dst <= src)
//	{
//		while (count--)
//		{
//			*(char*)dst = *(char*)scr;
//			dst = (char*)dst + 1;
//			src = (char*)scr + 1;
//		}
//	}
//	else 
//	{
//		dst = (char*)dst + count - 1;
//		src = (char*)src + count - 1;
//		while (count--)
//		{
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst - 1;
//			src = (char*)src - 1;
//		}
//	}
//	return ret;
//}

//编写判断大小端程序
#include<stdio.h>
int check_sys()
{
	int i = 1;
	return *((char*)&i);
}

int main()
{
	if (check_sys())
	{
		printf("小端");
	}
	else
	{
		printf("大端");
	}
	return 0;
}