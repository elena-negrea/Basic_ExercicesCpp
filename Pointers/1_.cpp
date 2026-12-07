#include <iostream>

int main(){
    int data[] ={10, 20, 30, 40, 50};

    int* data_ptr = data;
    int nr_elements = sizeof(data[nr_elements]);

    std::cout << "Elements using pointer increment: ";
    for(int i =0; i < nr_elements; i++){
        std::cout << *data_ptr << ", ";
        data_ptr++;
    }
    return 0;
}