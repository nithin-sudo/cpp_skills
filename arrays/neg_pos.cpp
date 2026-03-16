#include <iostream>

//count no of negative and positive numbers

int main(){
    int arr[] = {1,-2,3,-4,5,-6,1};
    
    int pcount = 0;
    int ncount = 0;

    for(int i : arr){
        if(i > 0){
            pcount++;
        }
        else{
            ncount++;
        }
    }

    std::cout<<pcount;
    std::cout<<ncount;


    return 0;
}