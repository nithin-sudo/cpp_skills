#include <iostream>

float area_of_triangle(float b, float h){

    float area = (float)1/2 * (b * h);

    return area;
}

int main(){
    float b,l,area;
    std::cout << "Enter the base: ";
    std::cin >> b;
    std::cout << "Enter height: ";
    std::cin >> l;
    area = area_of_triangle(b, l);

    std::cout << "The area of a triangle is : " << area;
    return 0;
}