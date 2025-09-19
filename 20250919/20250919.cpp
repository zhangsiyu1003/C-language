#define _CRT_SECURE_NO_WARNINGS 1

//#include<stdio.h>
//int main()
//{
//	int a[3][4] = { 0 };
//	printf("%d\n", sizeof(a)); // 48 sizeof(数组名)，计算整个数组的大小
//	printf("%d\n", sizeof(a[0][0])); // 4 a[0][0]为第一行第一个元素
//	printf("%d\n", sizeof(a[0])); // 16 a[0]为第一行数组名
//	printf("%d\n", sizeof(a[0] + 1)); // 4/8 a[0]+1是a[0][1]的地址
//	printf("%d\n", sizeof(*(a[0] + 1))); // 4 第一行第二个元素
//	printf("%d\n", sizeof(a + 1)); // 4/8 a+1是第二行的地址
//	printf("%d\n", sizeof(*(a + 1))); // 16 *(a+1)是第二行，相当于sizeof(a[1])
//	printf("%d\n", sizeof(&a[0] + 1)); // 4/8 第二行的地址
//	printf("%d\n", sizeof(*(&a[0] + 1))); // 16 第二行的大小
//	printf("%d\n", sizeof(*a)); // 16 第一行的大小
//	printf("%d\n", sizeof(a[3])); // 16 第四行的数组名，放在sizeof中，计算第四行的大小。a[3]无需真实存在，仅仅是通过类型推断出长度。
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a[5] = { 1,2,3,4,5 };
//	int* ptr = (int*)(&a + 1); // &a取出的是int(*)[5]类型，需要强制类型转换为int*
//	printf("%d,%d", *(a + 1), *(ptr - 1)); // 2,5 *(a+1)相当于a[1]，*(ptr-1)相当于跳过整个a数组后又回退4个字节，相当于a[4]
//	return 0;
//}

//// 在X86环境下，假设结构体大小是20字节，程序输出的结果是？
//#include<stdio.h>
//struct Test
//{
//	int Num;
//	char* pcName;
//	short sDate;
//	char cha[2];
//	short sBa[4];
//}*p = (struct Text*)0x100000;
//int main()
//{
//	struct Test;
//	printf("%p\n", p + 0x1); // 00100014 实际上就是指针+-整数。结构体指针+1，跳过一整个结构体。0x100000+20=00100014(十六进制)
//	printf("%p\n", (unsigned long)p + 0x1); // 00100001 p强制转换成(unsigned long)类型，不再是指针类型，相当于整型+1
//	printf("%p\n", (unsigned int*)p + 0x1); // 00100004 p强制转换成(unsigned int*)类型，+1跳过一个整型的大小
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a[3][2] = { (0,1),(2,3),(4,5) }; // 相当于a[3][2] = {1,3,5}
//	// 逗号表达式：最后一个表达式的结果是整个表达式的结果。
//	int* p;
//	p = a[0];
//	printf("%d", p[0]); // 1
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int aa[2][5] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* ptr1 = (int*)(&aa + 1); // 跳过整个aa数组
//	int* ptr2 = (int*)(*(aa + 1)); // 跳过aa数组的第一行aa[0]，指向aa[1]
//	printf("%d,%d", *(ptr1 - 1), *(ptr2 - 1)); // 10,5
//	return 0;
//}

#include<stdio.h>
int main()
{
	char* a[] = { "work","at","alibaba" };
	// a[]是一个指针数组，a[0]指向"work"中的'w'，a[1]指向"at"中的'a'，a[2]指向"alibaba"中的'a'
	char** pa = a; // pa指向a[0]
	pa++; // 指向a[2]
	printf("%s\n", *pa); // at %s接收一个地址，从该地址开始打印直到'\0'，输出a[1]
	return 0;
}