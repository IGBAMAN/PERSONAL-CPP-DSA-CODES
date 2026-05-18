#include<iostream>
using namespace std;
int main(){ 
    // for(int i=1;i<=n-1;i++){
    //     for(int j=0;j<n-i;j++){
    //         if (arr[j]>arr[j+1]) swap(arr[j],arr[j+1]);
    //     }

    // }
    int  arr[]={1,6,10,19,18,1,-1,10,-90};int n=sizeof(arr)/sizeof(arr[0]); 
    //bubble  sort optmised  
    for(int i=1;i<=n-1;i++){
        bool flag=true;
        for(int j=0;j<n-i;j++){
            if (arr[j]>arr[j+1]){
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
// T.C FOR BEST CASE O(n)
//FOR WORST/AVG CASE 0(n*n)