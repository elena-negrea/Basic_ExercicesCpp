#include <iostream> 

int arr[] ={1, 2, 3, 4, 5};
const int size = 5;

int findMax(int* arr, const int size){

    int largest_element = *arr;

    for(int i = 1; i < size; i++){
        if((*arr + i) > largest_element)
            largest_element = (*arr + i);
    }
    return largest_element;
}
int main(){
    std::cout << findMax(arr, size);

    return 0;
}