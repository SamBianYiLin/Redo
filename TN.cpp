#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
using namespace std;
// 1227 unitDig = 7; n = 122; digitNum = 3; 
int PrecessDigit(int num) {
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
	return unitDig + n;
}
int main() {
	int t;
	scanf("%d", &t);
	printf("%d\n", PrecessDigit(1227));
	return 0;
}