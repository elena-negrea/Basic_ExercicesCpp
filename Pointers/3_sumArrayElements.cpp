#include <iostream>

const int size = 5; 
int nums[] = {1, 2, 3, 4, 5};
int* ptr = nums;

int sumArray(int* arr, const int size){
    int sum = 0;

    for(int i =0; i < size; i++){
        sum += *ptr;
        ptr++;
    }
    return sum;
}

int main(){
    std::cout<< sumArray(nums, size);
    
    return 0;
}