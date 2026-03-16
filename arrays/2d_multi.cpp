#include <iostream>

// 2D multiplication
int main(){
    int arrA[3][3] = {{1,2,3}, {4,5,6}};
    int arrB[3][3] = {{1,2,3}, {4,5,6}};
    int arrC[2][3];

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            arrC[i][j] = arrA[i][j] * arrB[i][j];
        }
    }

    //traversing 2d array
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            std::cout<<arrC[i][j]<<" ";
        }
        std::cout<<std::endl;    
    }
}