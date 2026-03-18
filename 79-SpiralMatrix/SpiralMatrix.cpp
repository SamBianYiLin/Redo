#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
int main() {
	int length;
	while (scanf("%d", &length) > 0) {
		vector<vector<int>> matrix(length, vector<int>(length, 0));
		int x = length / 2, y = length / 2;
		matrix[x][y] = 1;
		int deltaX[] = { 1,0,-1,0 };
		int deltaY[] = { 0,1,0,-1 };
		int num = 2;	//	从2开始，因为上面把1放入中心位置了
		int curStep = 1;	//	从走一步开始，后面数字加入之后，step也增加
		int dir = 0;
		while (num <= length) {
			for (int t = 0; t < 2; t++)	{
				for (int i = 0; i < curStep; i++)	{
					x += deltaX[dir];
					y += deltaY[dir];
					if (x >= 0 && x <= length && y >= 0 && y <= length) {
						matrix[x][y] = num;
					}
					num++;
					if (num > length) break;
				}
				dir = (dir + 1) % 4;
				if (num > length) break;
			}
			curStep++;
		}
	}
	return 0;
}