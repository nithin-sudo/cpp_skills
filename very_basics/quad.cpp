#include <iostream>
#include <cmath>
int main() {
    float a, b, c, r1, r2;

    std::cout << "Enter a, b, c : ";
    std::cin >>a >> b >> c;

    r1 = (-b + sqrt(b * b - 4*a*c)) / (2 * a);
    std::cout << r1;
    return 0;
}