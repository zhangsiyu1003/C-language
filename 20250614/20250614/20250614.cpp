#define _CRT_SECURE_NO_WARNINGS 1
//实现一个函数，可以左旋字符串中的k个字符。
//例如：
//ABCD左旋一个字符得到BCDA
//ABCD左旋两个字符得到CDAB

//# include<stdio.h>
//int main()
//{
//	int k;
//	char arr[10000];
//    gets(arr);
//	scanf("%d", &k);
//	char * p = arr+k;
//	char * p2 = arr;
//	while (*p2 != '\0')
//    {
//        p2 = p2 + 1;
//    }
//    int n = p2-p;
//    int i;
//    for (i = 0; i < n; i++)
//    {
//        printf("%c", *(p+i));
//    }
//    p = arr;
//    for(i = 0;i < k;i++)
//    {
//    	printf("%c",*(p+i));
//	}
//	return 0;
//}

////模拟实现库函数strlen
//# include<stdio.h>
//int my_strlen(char * arr)
//{
//	int count = 0;
//	char * p = arr;
//	char * p2 = p;
//	while (*p2 != '\0')
//    {
//        p2 = p2 + 1;
//        count ++;
//    }
//    
//	return count;
//} 
//int main()
//{
//	char arr[10000];
//	gets(arr);
//	printf("%d",my_strlen(arr));
//	return 0;
//}


//调整数组使奇数全部都位于偶数前面。
//
//题目：
//
//输入一个整数数组，实现一个函数，
//
//来调整该数组中数字的顺序使得数组中所有的奇数位于数组的前半部分，
//
//所有偶数位于数组的后半部分。



