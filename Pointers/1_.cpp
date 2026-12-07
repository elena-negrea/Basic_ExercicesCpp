#include <iostream>

int main(){

    int arr[] =  {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    int* ptr = arr;// index 0
    for(int i = size-1; i >= 0; i-- ){
        std::cout << *(ptr + i) << ", ";
    }
    
    return 0;
}