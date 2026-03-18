#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
using namespace std;
// 1227 unitDig = 7; n = 122; digitNum = 3; 
int ProcessDigit(int num) {
	int unitDig = num % 10;
	num /= 10;
	int n = num;
	int digitNum = 0;
	while (n != 0) {
		digitNum++;
		n /= 10;
	}
	while (digitNum != 0) {
		unitDig *= 10;
		digitNum--;
	}
	return unitDig + num;
}
int main() {
	int t;
	while (scanf("%d", &t) > 0) {
		bool found = false;
		for (int i = 7; i < 1000000; i++) {
			if (i % 10 == 7) {
				int revNum = ProcessDigit(i);
				if (i * t == revNum) {
					printf("%d\n", i);
					found = true;
					break;
				}
			}
			else {
				continue;
			}
		}
		if (!found) {
			printf("No\n");
		}
	}
	return 0;
}