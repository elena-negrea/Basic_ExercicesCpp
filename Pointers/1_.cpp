#include <iostream>

int main(){
    int scores[] ={85, 90, 78, 95, 88};
    int* score_ptr = scores;

    std::cout <<"the value of the third element is: " << *(score_ptr + 2);

    return 0;
}