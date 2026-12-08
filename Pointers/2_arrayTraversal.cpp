#include <iostream> 

int main(){

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    const int ROWS = 3;
    const int COLS = 3;
    const int TOTAL_ELEMENTS = ROWS * COLS;
    
    int* ptr = (int*)matrix;
    std::cout << "2D Array elements accessed contiguously:" << std::endl;

    for (int i = 0; i < TOTAL_ELEMENTS; ++i) {

        std::cout<< *(ptr + i) << " ";
        if ((i + 1)% COLS == 0) // add newline after every row
            std::cout << std::endl;
    }

    return 0;
}