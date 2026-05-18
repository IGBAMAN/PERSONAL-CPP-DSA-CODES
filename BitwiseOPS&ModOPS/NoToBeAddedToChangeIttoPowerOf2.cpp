#include<iostream>
using namespace std;
int main(){
    int n;cin>>n;int p=0,a=n;
    if((n&(n-1))==0) cout<<0; //already power of 2
    else{
        while(n>0){
            n/=2; //counting no of two's that must have been 
            p++;
        }
    }
    cout<<((1<<p)-a)<<" to be added";//(1<<p) brings all the required no of zero from the left to  make it power of 2
}