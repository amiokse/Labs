#include <iostream>

int plosha(int r) 
{
    int a = 3.14159 * r * r; 
    return a;
}

int main() 
{
    int r;
    std::cout << "Ведіть радіус кола: ";
    std::cin >> r;

    int a = plosha(r);
    std::cout << "Площа кола: " << a << std::endl;

    return 0;
}
