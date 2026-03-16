#include <iostream>

//traversing an array usinf for and foreach

int main(){

    int arr[] = {1,2,3,4,5};

    int size = sizeof(arr)/sizeof(arr[0]);

    for (int it: arr){
        std::cout<<it<<" ";
    }

    return 0;
}