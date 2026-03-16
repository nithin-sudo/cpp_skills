#include <iostream>


//adding all elements from an array
int main(){

    int arr[] = {1,2,3,4};

    int sum = 0;

    for(int i : arr){
        sum = sum + i;
    }



    std::cout<<sum;

    return 0;
}