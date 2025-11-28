#define  _CRT_SECURE_NO_WARNINGS
#include "game.h"

void Game()
{
	char mine[ROWS][COLS] = { 0 };//存放雷的信息
	char show[ROWS][COLS] = { 0 };//存放排查出雷的信息
	//初始化棋盘
	InitBoard(mine, ROWS, COLS,'0');
	InitBoard(show, ROWS, COLS,'*');
	//打印棋盘
	DisplayBoard(mine, ROW,COL);
	DisplayBoard(show, ROW, COL);
	//布置雷
	SetMine(mine, ROW,COL);
	DisplayBoard(mine, ROW, COL);
	//排查雷
	FindMine(mine,show,ROW,COL);
}

void Meau()
{
	printf("**********************\n");
	printf("*****   1.play   *****\n");
	printf("*****   0.exit   *****\n");
	printf("**********************\n");
}
void Test()
{
	int input = 0;
	do  
	{
		Meau();
		printf("请选择:>");
		scanf("%d", &input);
		switch (input) {
		case 1:
			Game();
			break;
		case 0:
			printf("退出游戏！\n");
			break;
		default :
			printf("选择错误，重新选择！\n");
			break;
		}
	} while (input);
}
int main()
{
	Test();
	return 0;
}