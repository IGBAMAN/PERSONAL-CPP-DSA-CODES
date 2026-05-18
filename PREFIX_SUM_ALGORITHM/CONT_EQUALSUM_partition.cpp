#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,10,11};int n=sizeof(arr)/sizeof(arr[0]);
    //making prefix sum (sum from fisrt index to current idx)
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    //pre(x)=pre(n-1)-pre(x) then partion can be done
    //pre(n-1)-prex(x) is sum from x+1 to n-1 idx
    for(int i=0;i<n;i++){
        if(2*arr[i]==arr[n-1]) cout<<"here partioned can be done"<<i;
    }

}