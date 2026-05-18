#include<iostream>
using namespace std;int n;
int gcd(int n1,int n2){       //T.C O(log(a+b))
    if(n1%n2==0) return n2;
    n=n1%n2;
    return gcd(n2,n);
}
int main(){
    int n1,n2;cin>>n1>>n2;
    cout<<gcd(n1,n2);
}