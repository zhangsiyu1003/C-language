#define _CRT_SECURE_NO_WARNINGS 1

//#include<stdio.h>
//int main()
//{
//    int a[] = { 1,2,3,4 };
//    printf("%d\n", sizeof(a)); // 16 sizeof(数组名)，计算的是整个数组的大小
//    printf("%d\n", sizeof(a + 0)); // 4/8 a是首元素地址，a+0还是首元素地址（不计算），大小是4/8
//    printf("%d\n", sizeof(*a)); // 4 a是首元素地址，*a是首元素（int类型），大小为4字节
//    printf("%d\n", sizeof(a + 1)); // 4/8
//    printf("%d\n", sizeof(a[1])); // 4
//    printf("%d\n", sizeof(&a)); // 4/8 &a取出的是整个数组的地址，大小为4/8字节
//    printf("%d\n", sizeof(*&a)); // 16 *&相互抵消，sizeof(*&a) == sizeof(a)
//    printf("%d\n", sizeof(&a + 1)); // 4/8 &a 取出整个数组的地址，+1跳过整个数组
//    printf("%d\n", sizeof(&a[0])); // 4/8 首元素地址
//    printf("%d\n", sizeof(&a[0] + 1)); // 4/8 第二个元素的地址
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", sizeof(arr)); // 6 整个数组的大小
//	printf("%d\n", sizeof(arr + 0)); // 4/8 arr+0相当于arr[0]，首元素地址
//	printf("%d\n", sizeof(*arr)); // 1 arr首元素
//	printf("%d\n", sizeof(arr[1])); // 1
//	printf("%d\n", sizeof(&arr)); // 4/8 整个数组的地址
//	printf("%d\n", sizeof(&arr + 1)); // 4/8 跳过整个数组后的位置的地址
//	printf("%d\n", sizeof(&arr[0] + 1)); // 4/8 第二个元素的地址
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", strlen(arr)); // 随机值 arr是首元素地址，数组中没有'\0'，会造成越界访问
//	printf("%d\n", strlen(arr + 0));
//	//printf("%d\n", strlen(*arr)); // 报错 arr是首元素地址，*arr是首元素，strlen(*arr)相当于把'a'的ASCII码值当做指针传入strlen，野指针
//	//printf("%d\n", strlen(arr[1])); // 报错 strlen(b) -> strlen(98) 野指针
//	printf("%d\n", strlen((char*)&arr)); // 随机值 x
//	printf("%d\n", strlen((char*)&arr + 1)); // 随机值 x-6
//	printf("%d\n", strlen((char*)&arr[0] + 1)); // 随机值 x-1
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char arr[] = "abcdef"; // 相当于"abcdef\0"
//	printf("%d\n", sizeof(arr)); // 7 计算的是数组总大小，7个字节
//	printf("%d\n", sizeof(arr + 0)); // 4/8 arr表示数组首元素地址，arr+0还是首元素地址
//	printf("%d\n", sizeof(*arr)); // 1 *arr表示首元素
//	printf("%d\n", sizeof(arr[1])); // 1 arr[1]表示第二个元素
//	printf("%d\n", sizeof(&arr)); // 4/8 &arr表示整个数组的地址
//	printf("%d\n", sizeof(&arr + 1)); // 4/8 表示跳过整个数组后的位置的地址
//	printf("%d\n", sizeof(&arr[0] + 1)); // 4/8 表示数组第二个元素的地址
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr[] = "abcdef"; // 相当于"abcdef\0"
//	printf("%d\n", strlen(arr)); // 6
//	printf("%d\n", strlen(arr + 0)); // 6
//	//printf("%d\n", strlen(*arr)); // 报错
//	//printf("%d\n", strlen(arr[1])); // 报错
//	printf("%d\n", strlen((char*)&arr)); // 6 数组的地址，与数组首元素地址相同
//	printf("%d\n", strlen((char*)&arr + 1)); // 随机值
//	printf("%d\n", strlen(&arr[0] + 1)); // 5 从第二个元素开始
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	const char* p = "abcdef"; // 常量字符串
//	printf("%d\n", sizeof(p)); // 4/8 p是指针变量
//	printf("%d\n", sizeof(p + 1)); // 4/8 p+1是b的地址
//	printf("%d\n", sizeof(*p)); // 1 *p是char类型
//	printf("%d\n", sizeof(p[0])); // 1
//	printf("%d\n", sizeof(&p)); // 4/8 p的地址
//	printf("%d\n", sizeof(&p + 1)); // 4/8 &p+1是跳过p指针变量后的位置的地址
//	printf("%d\n", sizeof(&p[0] + 1)); // 4/8 首元素地址+1，相当于b的地址
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	const char* p = "abcdef"; // 常量字符串
//	printf("%d\n", strlen(p)); // 6
//	printf("%d\n", strlen(p + 1)); // 5
//	//printf("%d\n", strlen(*p)); // 报错 strlen(97) 野指针
//	//printf("%d\n", strlen(p[0])); // 报错 strlen(97) 野指针
//	printf("%d\n", strlen((char*)&p)); // 随机值 &p取出的是p所在位置的地址
//	printf("%d\n", strlen((char*)&p + 1)); // 随机值 &p取出的是p所在位置的地址
//	printf("%d\n", strlen((char*)&p[0] + 1)); // 5 从b开始向后数
//	return 0;
//}

#include<stdio.h>
int main()
{
	int arr[3][4] = { 0 };

	return 0;
}