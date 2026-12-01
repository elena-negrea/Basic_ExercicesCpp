#include <iostream>

enum class Status {
    Pending,
    Shipped,
    Delivered,
};
struct Order {
    int id;
    float amount;
    Status current_status; 
};

void print_status(Status n){
    switch(n){
        case Status::Pending:
            std::cout <<"Status: Pending";
            break;
        case Status::Shipped:
            std::cout <<"Status: Shipped";
            break;
        case Status::Delivered:
             std::cout <<"Status: Delivered";
            break;
        default:
            std::cout <<"No status.";
            break;
    }
}
int main(){
    Order maga{
        1001,
        250.75f,
        Status::Shipped
    };

    std::cout <<"Order ID: " << maga.id << std::endl;
    std::cout <<"Amount: " << maga.amount << std::endl;
    print_status(maga.current_status);
   

    return 0;
}