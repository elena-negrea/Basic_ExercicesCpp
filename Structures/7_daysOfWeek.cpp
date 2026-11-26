#include <iostream>

enum Day {
    MONDAY, //0
    TUESDAY , //1
    WEDNESDAY, //2
    THURSDAY, //3
    FRIDAY = 54, //54
    SATURDAY, //55 
    SUNDAY //56
};

int main(){
    
    //enum Days_week myVar; //adeclaration
    Day today = TUESDAY;

    std::cout << "The integer value of Wednesday is: ";
    // Cast the enum variable to an int to print its underlying value
    std::cout << static_cast<int>(today) << std::endl;

    today = SUNDAY;
    
    switch (today){
        case MONDAY:
            std::cout<<"MONDAY";
            break;
        case TUESDAY:
            std::cout<<"TUESDAY";
            break;
        case WEDNESDAY:
            std::cout<<"WEDNESDAY";
            break;
        case THURSDAY:
            std::cout<<"THURSDAY";
            break;
        default:
            std::cout<<"CLOSED";
            break;
    }


    return 0;

}