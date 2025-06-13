#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main() {
    char a;
    int i, j;
    scanf("%c", &a);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%c", a);
        }
        printf("\n");
    }
    return 0;
}