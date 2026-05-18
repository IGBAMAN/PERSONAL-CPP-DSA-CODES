#include<iostream>
using namespace std;
int main(){
    int arr[]={0,5,6,0,8,9,0,4,5,0,3,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<=n-1;i++){
        bool flag=true;
        for(int j=0;j<n-i;j++){
            if(arr[j]==0){
                swap(arr[j],arr[j+1]);
                flag=false;
            }

        }
        if(flag==true) break;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}