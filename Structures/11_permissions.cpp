#include <iostream>

enum Permissions{
    NONE = 0,
    READ = 1, //001
    WRITE = 2, //010
    EXECUTE = 4, //100
};

int main(){
    //Cpmbine READ and WRITE permissions using bitwise or
    int user_permission = READ | WRITE; //011 = 3 user has permissions for read and write
    std::cout<< "User permission value: " << user_permission << std::endl;

    //check if WRITE permission is set using bitwise AND
    if(user_permission & WRITE){// 011 & 010 = 010 true
        std::cout<<"CHECK: WRITE permission is SET." << std::endl;
    }
    else{
        std::cout<< "CHECK: WRITE permission is NOT set." << std::endl;
    }

    //check id EXECUTE permission is set
    if(user_permission & EXECUTE){
        std::cout << "CHECK: EXECUTE permission is SET." << std::endl;
    }
    else{
        std::cout<<"CHECK: EXECUTE permission is NOT set."<< std::endl;
    }

    return 0;
}