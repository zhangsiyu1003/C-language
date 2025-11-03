#define _CRT_SECURE_NO_WARNINGS 1
//给出 n 和 n 个整数，求这 n 个整数中最小值是什么。

#include<stdio.h>
int main() {
	int n;
	scanf("%d", &n);
	int min;
	scanf("%d", &min);
	for (int i = 0; i < n - 1; i++) {
		int num;
		scanf("%d", &num);
		if (num < min) {
			min = num;
		}
	}
	printf("%d", min);
	return 0;
}