#include<iostream>
#include<string>
using namespace std;
int binarytodecimal(string s){
    int sum=0;
    for(int i=s.size()-1;i>=0;i--){ // using left binary ops
        if(s[i]=='1') sum+=(1<<s.size()-i-1);// this means--> 2^(s.size()-i-1)
    }
    return sum;
}
int main(){
    string s="11011";
    cout<<binarytodecimal(s);
}