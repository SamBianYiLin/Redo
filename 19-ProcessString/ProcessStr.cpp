#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<vector>
using namespace std;
int main() {
	int numOfDigit;	
	while (scanf("%d", &numOfDigit) > 0) {
		vector<int> str;
		for (int i = 0; i < numOfDigit; i++) {
			int t;
			scanf("%d", &t);
			str.push_back(t);
		}
		int consisNum = 0;
		int consisTimes = 0;
		int curNumTimes = 0;
		int curNum = -1;
		for (int i = 0; i < str.size(); i++) {
			if (str[i] == curNum) {
				curNumTimes++;
			}
			else {
				curNum = str[i];
				curNumTimes = 1;
			}
			if (curNumTimes > consisTimes) {
				consisTimes = curNumTimes;
				consisNum = curNum;
			}
		}
		printf("%d %d\n", consisNum, consisTimes);
	}	
	return 0;
}