#include<iostream>
#include<vector>
using namespace std;
int f(int n,vector<int> &v){
    if(n<=1) return n;
    if(v[n]!=-1) return v[n]; //storing calculated fiibonacci no so as to use them afterwards in recursion
    v[n]=f(n-1,v)+f(n-2,v);
    return v[n]=f(n-1,v)+f(n-2,v);
}
int main(){
    int n;cin>>n;vector<int> v(n+1,-1);cout<<f(n,v);
}