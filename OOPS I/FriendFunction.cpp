#include<iostream>
using namespace std;
class complexops{
public:
    int real;
    int imaginary;
    complexops arithematic(complexops &c1){ //cannot be called without object
        complexops c3(0,0);
        c3.real=c1.real+this->real;
        c3.imaginary=c1.imaginary+this->imaginary;
        return c3;
    }
    complexops(int rl,int im): real(rl),imaginary(im){

    }
};
complexops arithematic1(complexops &c1,complexops &c2){ //no need for object as its just a function using class (user defined datatype)
    complexops c3(0,0);
    c3.real=c1.real+c2.real;
    c3.imaginary=c1.imaginary+c2.imaginary;
    return c3;
}
//operator overlaoding
complexops operator -(complexops &c1,complexops &c2){
    complexops c3(0,0);
    c3.real=c1.real-c2.real;
    c3.imaginary=c1.imaginary-c2.imaginary;
    return c3;

}
class A{
private:
    int pvta=99;
    friend void show(A &a); //not a part of class  can access private data members
};
void show(A &a){
    cout<<a.pvta<<endl;
}
int main(){
    A a;
    show(a);
    complexops c1(45,90),c2(45,67),c4(0,0);
    c4=c1.arithematic(c2);
    cout<<c4.real<<" " <<c4.imaginary<<endl;
    c4=arithematic1(c1,c2);
    cout<<c4.real<<" " <<c4.imaginary<<endl;
    c4=c1-c2;
    cout<<c4.real<<" " <<c4.imaginary;



}