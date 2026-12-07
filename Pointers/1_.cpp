#include <iostream>

// Function that returns a pointer to the smallest integer
int* find_min_ptr(int arr[], int size) {
    if (size == 0) {
        return nullptr; // Handle empty array case
    }
    
    // Initialize the minimum pointer to the first element
    int* min_ptr = arr; 

    for (int i = 1; i < size; ++i) {
        // Compare the value pointed to by the current array index (arr[i])
        // with the value pointed to by min_ptr (*min_ptr)
        if (arr[i] < *min_ptr) {
            // Update the pointer to point to the new minimum element
            min_ptr = &arr[i]; 
        }
    }
    return min_ptr;
}

int main() {
    int data[] = {45, 12, 67, 8, 33};
    int size = sizeof(data) / sizeof(data[0]);

    int* min_element_ptr = find_min_ptr(data, size);

    if (min_element_ptr != nullptr) {
        std::cout << "The smallest element is: " << *min_element_ptr << std::endl;
    } else {
        std::cout << "The array is empty." << std::endl;
    }

    return 0;
}