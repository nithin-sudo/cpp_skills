#include <iostream>

int maxNumber(int x, int y){
    if(x > y)
    {
        return x;
    }
    else{
        return y;
    }
}

int main(){
    int x, y;
    std::cout << "Enter x: "<< std::endl;
    std::cout << "Enter y: "<< std::endl;
    std::cin>>x>>y;
    int max_number = maxNumber(x, y);
    std::cout << "The Maximum number is: " << max_number;
    return 0;
}