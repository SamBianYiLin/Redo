#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
bool visited[5];
int arr[5][5];
int benefit = 0;
void dfs(int row,int local_benefit) {
	if (row == 5) {
		if (local_benefit > benefit)	benefit = local_benefit;
		return;
	}
	for (int col = 0; col < 5; col++)	{
		if (!visited[col]) {
			visited[col] = true;
			dfs(row + 1, local_benefit + arr[row][col]);
			visited[col] = false;
		}	
	}
}
int main() {
	while (scanf("%d", &arr[0][0]) != EOF) {
		for (int j = 1; j < 5; j++) {
			scanf("%d", &arr[0][j]);
		}
		for (int i = 1; i < 5; i++) {
			for (int j = 0; j < 5; j++) {
				scanf("%d", &arr[i][j]);
			}
		}
		//	重置内容
		benefit = 0;
		for (int i = 0; i < 5; i++) visited[i] = false;
		dfs(0, 0);
		printf("%d\n", benefit);
	}
	return 0;
}