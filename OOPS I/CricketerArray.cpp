#include<iostream>
using namespace std;
class cricketer{
private:
   
    string name;
    int age;
    int tst;
    int avg;
public:
    void setname(string name){
        this->name=name;
    }
    void setage(int age){
        this->age=age;
    }
    void settst(int tst){
        this->tst=tst;
    }
    void setavg(int avg){
        int *Davg= new int(avg); //dynamic memory allocation 
        this->avg=*Davg;
    }
    string getname(){
        return name;
    }
    int getage(){
        return age;
    }
    int gettst(){
        return tst;
    }
    int getavg(){
        return avg;
    }
};
int main(){
    cricketer Surya;         //static memory allocation
    Surya.setname("Surya");
    Surya.setage(32);
    Surya.settst(40);
    Surya.setavg(50);
    cricketer Virat;
    Virat.setname("Virat");
    Virat.setage(35);
    Virat.settst(60);
    Virat.setavg(100);
    cricketer arr[2]={Surya,Virat};
    string name;int age,avg,tst;
    for(int i=0;i<2;i++){
        cricketer *player=new cricketer; //using dynamic memory allocation for taking inputs
        cin>>name;
        player->setname(name);
        cin>>age;
        player->setage(age);
        cin>>avg;
        player->setavg(avg);
        cin>>tst;
        player->settst(tst);
        arr[i]=*player;
    }
    for(int i=0;i<2;i++){
        cout<<arr[i].getname()<<endl;
        cout<<arr[i].getage()<<endl;
        cout<<arr[i].getavg()<<endl;
        cout<<arr[i].gettst()<<endl;
    }



}