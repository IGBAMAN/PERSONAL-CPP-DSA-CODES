#include<iostream>
using namespace std;
int test(int n){
    int l=0;int h=n;
    while(l<=h){
        int mid=(l+h)/2;
        if(mid*mid>n) h=mid-1;
        else if(mid*mid==n) return mid;
        else  l=mid+1;

    }
    return h;
}
int main(){
    int n=624;
    cout<<test(n);
}