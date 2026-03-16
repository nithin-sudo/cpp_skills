#include <iostream>

int main(){
    int x = 10, b = 11;
    //y does not hold any new memory
    int &y = x; // y is just an alias of x, y just points to x.x an y are same

    x++;
    y++;
    //&y =b;// cannot re assign to new value

    std::cout << x<<" "<<y<<" ";
    std::cout << &x<<" "<<&y<<" ";

    return 0;
}