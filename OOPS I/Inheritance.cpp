#include<iostream>
using namespace std;
class vehicles{
public:
    int tyreno;
    int headlights;
    int fueltank;
    int gear;
    //constructor
    vehicles(){
        cout<<"parent constuctor called here\n";
    }
};
class car: public vehicles{
public:
    int steeringsize;
    //constructor
    car(){
        cout<<"car constructor called";
    }
};
class bike:vehicles{
    int handlesize;
};
int main(){
    car merecdes;


    
}