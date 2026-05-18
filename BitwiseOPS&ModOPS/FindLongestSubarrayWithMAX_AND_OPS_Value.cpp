#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={1,23,1,1,2,2,3,3,7,3,4,5,67,8,67,67,67,67,4,22,5,10};
    int n=sizeof(arr)/sizeof(arr[0]);
    // x & y will alsways be less than the maximum of x and y as 1 bit will become 0 by other no having 0 bit unless both of them have same value 
    //try to find out the subarrrya having only maximum value ele as doing & ops will reduce max value 
    int count,mx=-1,ans=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>mx){
            mx=arr[i];count=1;
        }
        else if(arr[i]==mx) count++;
        else count=0;
        ans=max(ans,count);

    }
    cout<<ans;
}