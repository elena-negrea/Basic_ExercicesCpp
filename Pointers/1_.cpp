#include <iostream>

void increment_value(int* x){
    *x += 10;
}


int main(){

    int x = 10;
    std::cout << "Value before: " << x << std::endl ;
    increment_value(&x);
    std::cout << "Value after: " << x;

    return 0;
}