#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
string decimaltobinary(int n){
    string s="";
    while(n>0){
        if(n%2==0) s='0'+s;
        else s='1'+s;
        n/=2;
    }
    return s;

}
int main(){
    int n=18;
    cout<<decimaltobinary(n);
}