#include<iostream>
using namespace std;
void flip(int n){
    int temp,a;a=n;
    while(n>0){
        temp=n;
        n=(n & n-1);
    }
    temp*=2;temp-=1;//coverting all unset bit set bit
    cout<<(a^temp); //using XOR on the no and temp

}
//another method
void flip2(int n){
    int a=n;
    n=(n | n>>1);
    n=(n | n>>2);
    n=(n | n>>4);
    n=(n | n>>8);
    n=(n | n>>16);
    cout<<(a ^ n);

}
int main(){
    int n;cin>>n;flip(n);
}