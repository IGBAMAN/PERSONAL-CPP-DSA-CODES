#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={10,1,23,14,7,9,6,-1};int n=sizeof(arr)/sizeof(arr[0]);
    int idx=0;
    for(int j=0;j<n-1;j++){
        int min=INT8_MAX;
        for(int i=j;i<n;i++){
            if(arr[i]<min){
                min=arr[i];idx=i;
            }
        }
        swap(arr[j],arr[idx]);
    }
    for(int ele:arr){
        cout<<ele<<" ";
    }

}