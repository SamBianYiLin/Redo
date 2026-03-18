#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
vector<vector<int>> pyramid;
int rowsNum;
int MAX = -32768;
void dfs(int col, int sum,int row) {
	if (col > row || row == rowsNum) {
		return;
	}
	sum += pyramid[row][col];
	if (sum > MAX) MAX = sum;
	dfs(col, sum, row + 1);
	dfs(col + 1, sum, row + 1);
}
int main() {	
	scanf("%d", &rowsNum);
	pyramid.resize(rowsNum, vector<int>(rowsNum));
	for (int i = 0; i < rowsNum; i++)	{
		for (int j = 0; j <= i; j++)	{
			scanf("%d", &pyramid[i][j]);
		}
	}
	dfs(0, 0, 0);
	printf("%d\n", MAX);
	return 0;
}