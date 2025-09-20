#include <iostream>

class Matrix {
private: 
    int data[10][10];
public:
    Matrix add(Matrix o) {
        Matrix result;
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                result.data[i][j] = data[i][j] + o.data[i][j];
            }
        }
        return result;
    }

    void input() {
        std::cout << "Enter the 4 numbers: ";
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                std::cin >> data[i][j];
            }
        }
    }

    void print() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                std::cout << data[i][j] << " ";
            }
        }
    }

};

int main()
{
    Matrix A;
    Matrix B;

    std::cout << "Matrix A: ";
    A.input();

    std::cout << "Matrix B: ";
    B.input();

    Matrix C = A.add(B);

    std::cout << "Sum: ";
    C.print();

    return 0;
}
