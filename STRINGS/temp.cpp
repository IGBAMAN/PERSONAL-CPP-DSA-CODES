#include<iostream>
using namespace std;
void no(int a,int n){
    if (n==0) return;
    cout<<a<<endl;a++;no(n-1);
}

int main(){
    no(1,5);
    
}