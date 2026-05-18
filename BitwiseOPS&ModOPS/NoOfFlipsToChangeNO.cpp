#include<iostream>
using namespace std;
int moves(int a,int b){
    a=a ^ b;int count=0;
    //count no of 1s
    while(a>0){
        a=a&(a-1);
        count++;
    }
    return count;
}
int main(){
    int n1,n2;cin>>n1>>n2;cout<<moves(n1,n2);
}