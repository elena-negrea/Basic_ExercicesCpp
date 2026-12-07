#include <iostream>

int main(){

    int arr[] =  {1, 5, 10, 15, 20};
    int size = sizeof(arr) / sizeof(arr[0]);
    int* ptr = arr;
    int sum = 0;
    for(int i = 0; i < size; i++ ){
        sum += *(ptr + i);

    }
    std::cout << sum;
    return 0;
}