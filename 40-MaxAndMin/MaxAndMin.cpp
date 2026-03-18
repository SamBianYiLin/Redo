#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
int main() {
	int m, n;
	bool isFirst = true;
	while (scanf("%d%d", &m, &n) > 0) {
		if (!isFirst) {
			printf("\n");
		}
		vector<int> numArr(m);
		//	读入数据
		for (int i = 0; i < m; i++) {
			scanf("%d", &numArr[i]);
		}
		int MAX = INT16_MIN;
		int MIN = INT16_MAX;
		//	i - j + n - 1: 
		for (int i = 0; i < m; i++) {
			int sum = 0;
			for (int j = 0; j < n; j++) {
				sum += numArr[(i + j) % m];
			}
			if (sum > MAX) MAX = sum;
			if (sum < MIN) MIN = sum;
		}
		printf("MAX=%d\n", MAX);
		printf("MIN=%d\n", MIN);
		isFirst = false;
	}	
	return 0;
}