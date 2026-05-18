#include<iostream>
using namespace std;
void test(int arr[],int l,int h){
    int ans;
    while(l<=h){
        int mid=(l+h)/2;
        if(mid==arr[mid]) l=mid+1;
        else{
            ans=mid;
            h=mid-1;
        }

    }
    cout<<ans;
}
int main(){
    int arr[]={0,1,2,3,4,5,6,7,9,10};
    //using iteration (linear search)
    // for(int i=0;i<10;i++){
    //     if(i!=arr[i]){
    //         cout<<i;
    //         break;
    //     }
    // }
    test(arr,0,9);
}