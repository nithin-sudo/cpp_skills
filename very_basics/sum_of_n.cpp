#include <iostream>

// int main(){
//     int n, sum_of_n;
//     std::cout << "Enter sum of n :";
//     std::cin >> n; 
//     sum_of_n = n * (n + 1) / 2;
//     std::cout << "The sum of n is : " << sum_of_n;

//     return 0;
// }

int sumOfN(int n){
    int sum_of_n = n * (n + 1) / 2;

    return sum_of_n;
}

int main(){
    int n;
    std::cout << "Enter sum of n :";
    std::cin >> n; 
    int sum_of_n = sumOfN(n);
    std::cout << "The sum of n is : " << sum_of_n;
    return 0;
}