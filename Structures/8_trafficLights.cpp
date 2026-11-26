#include <iostream>

enum TrafficLight{
    Red,
    Yellow,
    Green
};

void get_action(TrafficLight trafficLight){

    switch(trafficLight){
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
    TrafficLight trafficLight { Red };
    get_action(trafficLight);

    return 0;
}