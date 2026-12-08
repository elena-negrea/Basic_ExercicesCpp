#include <iostream>

void doubleValue(int* ptr){
    *ptr *= 2;
}

int main(){
    int x = 5;

    doubleValue(&x);
    std::cout << x;
    return 0;
}