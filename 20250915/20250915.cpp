#define _CRT_SECURE_NO_WARNINGS 1

//#include<stdio.h>
//void test()
//{
//	;
//}
//int main()
//{
//	printf(" test = %p\n", test);
//	printf("&test = %p\n", &test);
//	return 0;
//}

//#include<stdio.h>
//void test()
//{
//	;
//}
//void (*pf1)() = &test;
//void (*pf2)() = test;
//
//int Add(int x, int y)
//{
//	return x + y;
//}
//int (*pf3)(int, int) = &Add;
//int (*pf4)(int x, int y) = &Add; // 形参中的x和y写不写都可以

#include<stdio.h>
int Add(int x, int y)
{
	return x + y;
}

int main()
{
	int (*pf)(int, int) = Add;
	printf("%d\n", (*pf)(2, 3));
	printf("%d\n", pf(3, 5));
	return 0;
}