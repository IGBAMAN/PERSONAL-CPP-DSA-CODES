#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int main(){
    vector<int> arr={7,6,8,1,2};int k=3;int prevsum=0;int mxidx=0;
    for(int i=0;i<k;i++){
        prevsum+=arr[i];
    }
    int i=1,j=k;int mxsum=prevsum;
    while(j<arr.size()){
        int currentsum=prevsum+arr[j]-arr[i-1];
        if(mxsum<currentsum){
            mxsum=currentsum;mxidx=i;
        }
        i++;j++;
        prevsum=currentsum;
    } 
    cout<<mxsum<<" "<<mxidx;

}