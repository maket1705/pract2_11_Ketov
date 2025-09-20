#include <iostream>

int main()
{
    int x, y, z;
    std::cout << "Enter 3 sizes: ";
    std::cin >> x >> y >> z;

    int array[10][10][10];

    std::cout << "Enter the items: ";
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                std::cin >> array[i][j][k];
            }
        }
    }

    int sum = 0;
    std::cout << "Sums: ";
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                sum += array[i][j][k];
            }
        }
    }

    std::cout << sum;
}

