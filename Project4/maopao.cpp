#include "maopao.h"
using namespace std;

void maopao(void)
{
	cout << "Ã°ÅÝÅÅÐò³ÌÐò:" << endl;
	int arr[10] = { 10 , 5, 30, 51, 9,  96, 78, 1, 3, 100 };
	int temp;
	//Ã°ÅÝÅÅÐò
	int index = sizeof(arr) / sizeof(int) -1;
	while (index >= 0) {
		for (int i = 0; i < index ; i++) {
			if (arr[i] < arr[i + 1]) {
				temp = arr[i];
				arr[i] = arr[i+1];
				arr[i + 1] = temp;
			}
		}
		index--;
	}
	for (int i = 0; i <= sizeof(arr) / sizeof(int) - 1; i++) {
	cout << arr[i] << endl;
	}
	

}