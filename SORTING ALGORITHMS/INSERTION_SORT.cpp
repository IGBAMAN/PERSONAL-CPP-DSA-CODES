#include<iostream>
using namespace std;
int main(){
    int arr[]={1,5,6,7,1,2,4,10};int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<n;i++){
        int j=i;
        while(arr[j]<arr[j-1] && j>=1){
            swap(arr[j],arr[j-1]);j-=1;
            
        }
    }
    for(int ele:arr){
        cout<<ele<<" ";
    }
}