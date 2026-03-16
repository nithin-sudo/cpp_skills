#include <iostream>


int main() {

        int A[5]{1,2,3,4};

        int *p = A, *q = A;

        std::cout<<p-q;
}