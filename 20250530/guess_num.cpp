#define _CRT_SECURE_NO_WARNINGS 1
//猜数字游戏
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void menu()   //定义菜单函数
{
	printf("**********************\n");
	printf("******  1.开始  ******\n");
	printf("******  0.退出  ******\n");
	printf("**********************\n");
}

void game()   //猜数字部分
{
	int count = 5;   //定义 count 并初始化为 5 ，表示用户共有 5 次输入机会
	int max = 100;
	int min = 1;   //定义最大值和最小值，并分别赋值为100,1
	int num = rand() % 100 + 1;
	int guess = 0;
	while (count)   //将函数循环条件改为 count ，当 count 减为 0 时停止循环
	{
		printf("你还有 %d 次机会，请输入数字:>", count);   //在用户输入前打印剩余次数
		scanf("%d", &guess);
		if (num > guess)
		{
			if (guess > min)   //将用户输入与最小值比较，避免因用户输入问题导致范围变大
				min = guess;   //当用户输入的数偏小，就将用户输入的数复制给最小值，并输出
			printf("很遗憾，你猜小了。当前范围( %d , %d )\n", min, max);
		}
		else if (num < guess)
		{
			if (guess < max)     //将用户输入与最小值比较，避免因用户输入问题导致范围变大
				max = guess;   //当用户输入的数偏大，就将用户输入的数复制给最大值，并输出
			printf("很遗憾，你猜大了。当前范围( %d , %d )\n", min, max);
		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
		count--;   //用户每次输入之后次数减一
	}
	printf("游戏结束");
}


int main()
{
	srand(time(NULL));  //初始化随机数生成器
	int input = 0;
	do
	{
		menu();   //调用菜单函数打印菜单
		printf("请选择:>");
		scanf("%d", &input);
		switch (input)
		{
		case 0:
			printf("游戏结束\n");
			break;
		case 1:
			game();
			break;
		default:
			printf("输入错误，请重新输入\n");
			break;
		}
	} while (input);
	return 0;
}