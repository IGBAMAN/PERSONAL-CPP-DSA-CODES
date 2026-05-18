#include<iostream>
using namespace std;
int MAX_power(int n){
    int temp;
    while(n>0){
        temp=n;
        n=(n &(n-1));
    }
    return temp;
}
// another logic to calculate
int MAX_power2(int n){
    n=n | n>>1;  //converting all unset bits to set bits by shifting the zeros on the left and adding the original no using or ops
    n=n | n>>2;  //only works till 32 bits no
    n=n | n>>4;
    n=n | n>>8;
    n=n | n>>16;
    return (n+1)/2;

}
int main(){
    int n;cin>>n;cout<<MAX_power(n);
}