#include <iostream>

int find_min_ptr(int arr[], int size){
    int* ptr = arr;//0
    int* ptr_smallest_element_arr = arr;

    for(int i = 0; i < size; i++ )
    {
        if (*(ptr+i) < * ptr_smallest_element_arr)
            ptr_smallest_element_arr = ptr+i;
    }
    return *ptr_smallest_element_arr;
}

int main(){

    int arr[] =  {8, 2, 3, 4, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << find_min_ptr(arr, size);
    
    return 0;
}