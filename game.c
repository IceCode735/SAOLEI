#define  _CRT_SECURE_NO_WARNINGS
#include "game.h"


void InitBoard(char board[ROWS][COLS], int rows, int cols,char set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < rows; ++i) {
		for (j = 0; j < cols; ++j) {
			board[i][j] = set;
		}
	}
}

void DisplayBoard(char board[ROWS][COLS], int row, int col)
{
	printf("-------扫雷---------\n");
	int i = 0;
	int j = 0;
	for (i = 0; i <= col; ++i) {
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1; i <= row; ++i) {
		printf("%d ", i);
		for (j = 1; j <= col; ++j) {
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}


void SetMine(char board[ROWS][COLS], int row, int col)
{
	srand((unsigned int)time(NULL));
	int count = EASY_COUNT;
	int x = 0;
	int y = 0;
	while (count) {
		x = rand() % row + 1;
		y = rand() % row + 1;
		if (board[x][y] != '1') {
			board[x][y] = '1';
			count--;
		}
	}
}

int GetMineCount(char mine[ROWS][COLS], int x, int y)
{
	int i = 0;
	int j = 0;
	int t = 0;
	int sum = 0;
	//return mine[x - 1][y] + mine[x - 1][y - 1] +
	//	mine[x][y - 1] + mine[x + 1][y - 1] + 
	//	mine[x + 1][y] + mine[x + 1][y + 1] + 
	//	mine[x][y + 1] + mine[x - 1][y + 1] - 8*'0';
	for ( i = -1;i<= 1; ++i) {
		for (j = -1; j <= 1; ++j) {
			t= mine[x+i][y+j] -  '0';
			sum += t;
		}
	}
	return sum ;
}


void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	while (1) {
		printf("请输入要排查的坐标:");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y < col) {
			if (mine[x][y] == '1') {
				printf("恭喜你踩到雷了，游戏结束！\n");
				DisplayBoard(mine, ROW, COL);
				break;
			}else {
				int count = GetMineCount(mine,x,y);
				show[x][y] = count+'0';
					DisplayBoard(show, ROW, COL);
			}
		}else {
			printf("输入坐标有误，请重新输入!");
		}
	}
}