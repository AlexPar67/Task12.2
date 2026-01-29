#include <iostream>

const int Size = 15;

void heapify(float arr[], int n, int i) {
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;

	if (left < n && arr[left] > arr[largest]) {
		largest = left;
	}
	if (right < n && arr[right] > arr[largest]) {
		largest = right;
	}

	if (largest != i) {
		float temp = arr[i];
		arr[i] = arr[largest];
		arr[largest] = temp;

		heapify(arr, n, largest);
	}
}
	void heapSort(float arr[], int n) {
		for (int i = n / 2 - 1; i >= 0; i--) {
			heapify(arr, n, i);
		}

		for (int i = n - 1; i > 0; i--) {
			float temp = arr[0];
			arr[0] = arr[i];
			arr[i] = temp;

			heapify(arr, i, 0);
		}
	}




int main()
{
	float numbers[Size];

	std::cout << "Input 15 fractional numbers: ";

	for (int i = 0; i < Size; i++){
		std::cin >> numbers[i];
	}

	heapSort(numbers, Size);

	std::cout << "Numbers in order from largest to smallest: ";

	for (int i = Size - 1; i >= 0; i--) {
		std::cout << numbers[i];
		if (i > 0) {
			std::cout << " ";
		}
	}
	std::cout << std::endl;
}

