#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string>
#include<algorithm>
using namespace std;
long long CalFactorial(int n) {
	long long fact;
	if (n == 0 || n == 1)	fact = 1;
	else {
		fact = n;
		while (n > 1) {
			fact *= (--n);
		}
	}
	return fact;
}
//	使用阶乘计算
double Cal_E_WithFactorial(double threshold, int &counter) {
	double e = 0;
	while (1) {
		double value = (1.0) / CalFactorial(counter);
		if (value < threshold) {
			break;
		}
		else {
			e += value;
			counter++;
		}	
	}
	return e;
}
//	使用递推公式计算
double Cal_E_WithRecurrence(double threshold, int& counter) {
	double e = 0;
	double value = 1.0;
	while (value >= threshold) {
		e += value;
		counter++;
		value /= counter;
	}
	return e;
}
int main() {
	double threshold;
	scanf("%lf", &threshold);
	int counter = 0;
	double e = Cal_E_WithRecurrence(threshold ,counter);
	//	printf("%d\n", CalFactorial(4));
	printf("%.6lf %d\n", e,counter);
	return 0;
}