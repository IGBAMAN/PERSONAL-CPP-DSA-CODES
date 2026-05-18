#include<iostream>
using namespace std;
class employee{ //parent class
public:
    
    string name;int age,dob;
    void emp_data(int age ,int dob){  //function overloading same function name but diff parameters
        this->age=age;
        this->dob=dob;
    }
    void emp_data(string s){    //multiple instances of function with same name and  diff functionality
        name=s;
    }
    void emp_info(){
        cout<<name;
    }
};
class emp_details:public employee{ //dervied class  (single level inheritence)
public:
    int sal;
    void emp_data(int dob){  //function overriding in derived class
        this->dob=dob;
    }
    void emp_info(){  //function overriding 
        cout<<endl<<dob;
    }
    void cost(int s){
        sal=s;
    }


};
class emp_gender{
public:
    char gen;
    emp_gender(char c){
        gen=c;
    }
};
class emp_ctc:public emp_details{  //derived class of emp_details (multilevel inheritence)
    void show(){
        cout<<endl<<sal;
    }

};
class emp_summary: public emp_details,public emp_gender{ //multiple inheritence multiple base class and single derived class
public:
    void display(){
        cout<<name<<" "<<sal<<" "<<gen<<" "<<dob;
    }

};
int main(){
    employee e;
    e.emp_data("JOSEPH"); //same name multiple function called with it
    e.emp_info();
    emp_details e1;
    e1.emp_data(47);
    e1.emp_info(); emp_gender e1 ('M');
    

}