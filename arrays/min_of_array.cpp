#include <iostream>

//min of array
int main(){

    int arr[] ={1,2,5,1};
    int min_ele = arr[0];
    int size = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < size; i++){
        if(arr[i] < min_ele){
            min_ele = arr[i];
        }
    }
    std::cout<<min_ele;

}