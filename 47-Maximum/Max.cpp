#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
int main() {
	int digitNum, left, right;
	while (scanf("%d%d%d", &digitNum, &left, &right) > 0) {
		vector<int> sequence(digitNum);
		for (int i = 0; i < digitNum; i++) {
			sequence.push_back(scanf("%d", &sequence[i]));
		}
		int MAX = INT16_MIN;
		//	该轮累加数字的个数
		for (int i = left; i <= right; i++) {
			//	累加范围
			for (int j = 0; j <= digitNum - i; j++) {
				int sum = 0;
				for (int k = j; k < j + i; k++) {
					sum += sequence[k];
				}
				if (sum > MAX) MAX = sum;
			}
		}
		printf("%d\n", MAX);
	}
	return 0;
}