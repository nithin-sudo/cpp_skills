#include <iostream>

int main(){
    float radius, area;
    std::cout << "Enter the radius of a circle:";
    std::cin >> radius;
    area = 3.1425f * radius * radius;
    std::cout << "The area of the circle is : " << area;

    return 0;
}