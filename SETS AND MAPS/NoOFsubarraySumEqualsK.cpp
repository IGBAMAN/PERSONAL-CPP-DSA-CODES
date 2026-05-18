#include<iostream>
#include<vector>
using namespace std;
bool BinarySearch(int arr[],int t,int n){
    int l=0,h=n-1;
    while(l<=h){
        int mid=(l+h)/2;
        if(arr[mid]==t) return true;
        if(t>arr[mid]) l=mid+1;
        else h=mid-1;
    }
    return false;
}
int main(){
    int arr[]={3,2,4,5,2,8,1,2,7};int t=0,n=sizeof(arr)/4,k=9,a=0;
    //prefix sum formation
    for(int i=0;i<n;i++){
        t+=arr[i];arr[i]=t;
    }
    for(int i=0;i<n;i++){
        if(arr[i]==k) a++;
        if(BinarySearch(arr,arr[i]-k,i+1)) a++;
    }
    cout<<a;



}