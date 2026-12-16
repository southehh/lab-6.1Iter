#include <iostream>
#include <cmath>

using namespace std;

void generate(int *a, const int min, const int max, const int n) {
	for (int i = 0;i < n;i++) {
		a[i] = min + rand() % (max - min + 1);
	}
}

void print(int* a, const int n) {
	cout << "[";
	for (int i = 0;i < n-1;i++) {
		cout << a[i] << " ";
	}
	cout << a[n-1] << "]" << endl;
}

int sumNeg(int* a, const int n) {
	int sum = 0;
	for (int i = 0;i < n;i++) {
		if (a[i] < 0 && a[i] % 3 != 0) sum += a[i];
	}
	return sum;
}

int countNeg(int* a, const int n) {
	int count = 0;
	for (int i = 0;i < n;i++) {
		if (a[i] < 0 && a[i] % 3 != 0) count++;
	}
	return count;
}

void replaceNeg(int* a, const int n) {
	for (int i = 0;i < n;i++) {
		if (a[i] < 0 && a[i] % 3 != 0) a[i] = 0;
	}
}

int main(){
	srand(time(NULL));
	const int n = 24;
	int a[n];
	const int min = -17;
	const int max = 53;

	generate(a, min, max, n);
	print(a, n);

	cout << "sum = " << sumNeg(a, n) << endl;
	cout << "count = " << countNeg(a, n) << endl;
	
	replaceNeg(a, n);

	cout << "After replacing" << endl;
	print(a, n);

}
