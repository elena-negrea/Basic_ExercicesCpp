#include <iostream>

int main(){
    int* safe_ptr = nullptr;
    int x = 10;

    if (safe_ptr == nullptr){//true
        std::cout << "Pointer is null, cannot dereference" << std::endl;
        safe_ptr = &x;
    }

    if (safe_ptr != nullptr){//true
        std::cout << "Pointer is now valid. Dereferenced value: "
                  << *safe_ptr << std::endl;
    }

    return 0;
}