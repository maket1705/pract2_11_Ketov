#include <iostream>

int main() {
	int n;
	std::cout << "Enter the size of the array: ";
	std::cin >> n;

	int arr[100];

	std::cout << "Enter the " << n << " array elements: ";
	for (int i = 0; i < n; i++) {
		std::cin >> arr[i];
	}

	int count = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] > 0) {
			count++;
		}
	}

	std::cout << "The number of positive elements in the given array: " << count;
	return 0;
}