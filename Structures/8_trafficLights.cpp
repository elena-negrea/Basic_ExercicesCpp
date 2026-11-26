#include <iostream>

enum class TrafficLight{//Scoped enumeration
    Red,
    Yellow,
    Green
};

void get_action(TrafficLight light){

    switch(light){
        case TrafficLight::Red: //Scope resolution
            std::cout <<"\nStop!";
            break;
        case TrafficLight::Yellow:
            std::cout <<"\nPrepare to stop!";
            break;
        case TrafficLight::Green:
            std::cout <<"\nGo!";
            break;
    }
}

bool input_validation(int input){

    if(input < 0 || input > 2){
        std::cout <<"\nInvalid input";
        return false;
    }
    else{
        std::cout <<"\nValid input";
        return true;
    }
}
void read_input(int& input){
    do
    {
        std::cout <<"\nEnter light code (0=Red, 1=Yellow, 2=Green):" ;
        std::cin >> input;
    }
    while(!input_validation(input));// == false

}
int main(){
    int input;

    read_input(input);
    TrafficLight currentLight { static_cast<TrafficLight>(input) };//Explicit type conversion
    get_action(currentLight);

    TrafficLight testLight = TrafficLight::Red;
    get_action(testLight);

    return 0;
}