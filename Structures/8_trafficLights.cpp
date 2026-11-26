#include <iostream>

enum TrafficLight{
    Red,
    Yellow,
    Green
};

void get_action(TrafficLight light){

    switch(light){
        case Red:
            std::cout <<"Stop!";
            break;
        case Yellow:
            std::cout <<"Prepare to stop!";
            break;
        case Green:
            std::cout <<"Go!";
            break;
    }
}
int main(){
    TrafficLight current_light { Red };
    get_action(current_light);

    return 0;
}