#include <iostream>

struct Address
{
    char street[100];
    char city[50];
    char zipCode[20];
};

int main()
{
    Address a;

    std::cout << "Street: ";
    std::cin >> a.street;

    std::cout << "City: ";
    std::cin >> a.city;

    std::cout << "Zip Code: ";
    std::cin >> a.zipCode;

    std::cout << "\nAddress: " << a.street << ", " << a.city << ", " << a.zipCode;
}


