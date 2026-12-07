#include <iostream>

int main(){
    char word[] ="CODE";
    char* p = word;
    char third = *(p + 3);
    std::cout << third;

    return 0;
}