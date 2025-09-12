#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    char str[10000] = { 0 };
    scanf("%s", str);
    int i = 0;
    int lenth = strlen(str);
    for (i = 0; i < lenth; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = 'L';
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            str[i] = 'Q';
        }
    }
    for (i = 0; i < lenth; i++)
    {
        printf("%c", str[i]);
    }
    return 0;
}