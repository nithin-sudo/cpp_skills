#include <iostream>

//max of an array

int main(){

    int arr[] = {10,20,1,9,30};

    int max_element = arr[0];

    int size = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < size; i++){
        if(arr[i] > max_element){
            max_element = arr[i];
        }
    
    }

    std::cout<<max_element;

    return 0;
}