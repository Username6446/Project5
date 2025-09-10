#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	srand(time(0));
	const int SIZE = 10;
	int arr[SIZE]{};

	for (int i = 0; i < SIZE;) {
		bool flag = true;
		int number = rand() % 10 + 1;
		for (int j = 0; j < i; j++) {
			if (arr[j] == number) {
				flag = false;
				break;
			}
			
		}
		if (flag) {
			arr[i] = number;
			i++;
		}
	}

	cout << "Before Sorted array :: \t";
	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << "\t";
	}
	cout << endl;
	cout << "Bubble Sorted" << endl;

	for (int i = 0; i < SIZE - 1; i++) {
		for (int j = 0; j < SIZE - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				int tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
		}
	}
	cout << "After Sorted array :: \t";
	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << "\t";
	}
	cout << endl;

	//////////////////////////////////

	cout << "Insert Sorted" << endl;
	cout << "Before Sorted array :: \t";
	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << "\t";
	}
	cout << endl;

	for (int i = 1; i < SIZE; i++) {
		int key = arr[i];
		int j = i - 1;
		while (j >= 0 and key < arr[j]) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
	}
}
