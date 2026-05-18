#include <iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int main() {
    int arr[]={1,6,19,10,16,17,5};int n=sizeof(arr)/sizeof(arr[0]);
    vector <int> v(n,0);int minidx=-1;int rank=0;
    for(int i=0;i<n;i++){ //vector v is the vector where imfo whether element is visited before or not
        int min=INT_MAX;
        for(int j=0;j<n;j++){
            if(v[j]==1) continue; //elimintating visited elements
            if(arr[j]<min){     
                min=arr[j];
                minidx=j;
            }
        }
        arr[minidx]=rank;//replacing the left over minimum value element with its rank 
        v[minidx]=1;   //updating element is visited by inserting 1 in its org array idx
        rank++; 

    }
    for(int ele:arr){
        cout<<ele<<" ";
    }
    //if only positive elements are given then optimised way
    // for(int i=0;i<n;i++){ 
    //     int min=INT_MAX;
    //     for(int j=0;j<n;j++){
    //         if(arr[j]<=0) continue; 
    //         if(arr[j]<min){     
    //             min=arr[j];
    //             minidx=j;
    //         }
    //     }
    //     arr[minidx]=-rank;
    //     rank++; 

    // }
    // for(int ele:arr){
    //     cout<<-ele<<" ";
    // }


    
}
//T.C IS O(n*n) S.C is O(n)