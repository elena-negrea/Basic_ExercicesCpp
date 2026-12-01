#include <iostream>
#include <array>

enum Month {
    JAN,
    FEB,
    MAR,
    APR,
    MAY,
    JUN,
    JUL,
    AUG,
    SEP,
    OCT,
    NOV,
    DEC
};

int main(){
    std::array <int, 12> monthly_revenue = {0}; //Initialize all to 0

    monthly_revenue[JAN] = 5000;
    monthly_revenue[FEB] = 6200;
    monthly_revenue[MAR] = 7800;

    std::cout << "January Revenue: $" << monthly_revenue[JAN] << std::endl;
    std::cout << "March Revenue: $" << monthly_revenue[MAR] << std::endl;
    
    // Demonstrate a loop using the enum
    for (int m = JAN; m <= MAR; ++m) {
        std::cout << "Revenue for month " << m + 1 << " is $" << monthly_revenue[m] << std::endl;
    }


    return 0;
}