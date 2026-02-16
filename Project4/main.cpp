#include <iostream>
#include <string>
#include "maopao.h"
#include "text.h"
using namespace std;

int main(void) {
	//
	int arr[5] = { 10, 25, 12, 14, 6 };
	int start = 0;
	int end = sizeof(arr) / sizeof(int) - 1;
	//
	cout << "原数组" << endl;
	for (int i = 0; i <= end; i++) {
		cout << arr[i] << endl;
	}
	//逆置
	while (start <= end) {
		int temp = arr[start];
		arr[start] = arr[end];
		arr[end] = temp;
		start++;
		end--;

	}
	cout << "逆置后" << endl;
	for (int i = 0; i <= sizeof(arr) / sizeof(int) - 1; i++) {
		cout << arr[i] << endl;
	}
	maopao();

	system("pause");
	return 0;
}