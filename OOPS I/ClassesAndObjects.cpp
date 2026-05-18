#include<iostream>
#include<string>
using namespace std;
class automobiles{  //this is a class just a blue print of my desired userdefined data type
    private:
    string model; //data memmber (not advised to keep it public as anyone can access try using setter and getter to declare the values or fetch it)
    string engine;
    int torque;
    public:
      //setter
    void setmodel(string m){ //member function (can access the data members even if they are private)
        model=m;   
    }
    void getmodel(){  //getter
        cout<<model;
    }
};
int main(){
    automobiles bugatti;  //this is an object using the structure of class 
    // bugatti.model="Chiron";  
    // bugatti.engine="V12";
    // bugatti.torque=2000;
    bugatti.setmodel("Chiron");
    bugatti.getmodel();




}