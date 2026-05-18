#include<iostream>
#include<cmath>
using namespace std;
bool prime(int n){
    if(n==1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int gd(int n){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return n/i;
        }
    }
    return 1;
}
int main(){
    int n;cin>>n;
    int count=0;
    while(n>1){                    //16-->8   16/8-->2  highest factor of 16  which could be copy and pasted toget desired no of char is 8
        if(prime(n)){              //8-->4    8/4-->2   
            count+=n;break;        //4-->2    4/2-->2   
        }                          //2--1     2/1-->2 and then counting these iterations CP
        int hf=gd(n);//
        count+=n/hf;
        n=hf;

    }
    cout<<count; //alternatively just add prime factors of the no of char required to be printed
}