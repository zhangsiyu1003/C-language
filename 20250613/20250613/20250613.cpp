#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main() {
    char arr[50] = {};
    gets(arr);
    char* p = arr;
    char* p2 = p;
    while (*p2 != '\0')
    {
        p2 = p2 + 1;
    }
    int i;
    for (i = 0; i < (p2 - p - 1); i++)
    {
        printf("%c", *p2);
        p2 = p2 - 1;
    }
    return 0;
}
