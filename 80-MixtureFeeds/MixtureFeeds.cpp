#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
int main() {
	int des_a, des_b, des_c;
	scanf("%d%d%d", &des_a, &des_b, &des_c);
	int feeds[3][3];
	for (int i = 0; i < 3; i++)	{
		for (int j = 0; j < 3; j++)	{
			scanf("%d", &feeds[i][j]);
		}
	}
	/*int buy1_a, buy1_b, buy1_c;
	int buy2_a, buy2_b, buy2_c;
	int buy3_a, buy3_b, buy3_c;
	scanf("%d%d%d", &buy1_a, &buy1_b, &buy1_c);
	scanf("%d%d%d", &buy2_a, &buy2_b, &buy2_c);
	scanf("%d%d%d", &buy3_a, &buy3_b, &buy3_c);*/
	int totalMin = INT16_MAX;
	int a_min = INT16_MAX;
	int b_min = INT16_MAX;
	int c_min = INT16_MAX;
	int best_t = 0;
	for (int i = 0; i < 100; i++)
	{
		for (int j = 0; j < 100; j++)
		{
			for (int k = 0; k < 100; k++)
			{
				int A = i * feeds[0][0] + j * feeds[1][0] + k * feeds[2][0];
				int B = i * feeds[0][1] + j * feeds[1][1] + k * feeds[2][1];
				int C = i * feeds[0][2] + j * feeds[1][2] + k * feeds[2][2];

				int t = -1;

				if (des_a != 0) {
					if (A % des_a != 0) continue;
					t = A / des_a;
				}
				if (des_b != 0) {
					if (B % des_b != 0) continue;
					if (t == -1) t = B / des_b;
					else if (t != B / des_b) continue;
				}
				if (des_c != 0) {
					if (C % des_c != 0) continue;
					if (t == -1) t = C / des_c;
					else if (t != C / des_c) continue;
				}

				if (t <= 0) continue;

				if (i + j + k < totalMin) {
					totalMin = i + j + k;
					a_min = i;
					b_min = j;
					c_min = k;
					best_t = t;
				}
			}
		}
	}
	if (totalMin == INT16_MAX) {
		printf("NONE\n");
	}
	else {
		printf("%d %d %d %d\n", a_min, b_min, c_min, best_t);
	}
	return 0;
}