#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string>
#include<algorithm>
using namespace std;
bool IsParlinPrime(int num) {
	string ori = to_string(num);
	string rev = ori;
	reverse(rev.begin(), rev.end());
	if (ori != rev) return false;
	else {
		if (num == 2) return true;
		for (int i = 2; i < num; i++) {
			if (num % i == 0) {
				return false;
			}
		}
	}
	return true;
}
int main() {
	int left, right;
	scanf("%d%d", &left, &right);
	for (int i = left; i <= right; i++) {
		if (IsParlinPrime(i)) printf("%d\n", i);
		else continue;
	}
	return 0;
}