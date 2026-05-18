#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
//traversing in array
void print(int arr[],int n){
    if(n==0) return;
    print(arr,n-1);
    cout<<arr[n-1]<<" ";

}
void print1( vector<int> &v,int n){
    if(n==0) return;
    print1(v,n-1);
    cout<<v[n-1]<<" ";
}
//finding max value in array
int a;
void mx(vector<int> &v,int idx){
    if(idx==1) return;
    mx(v,idx-1);
    if(v[idx]>v[idx-1]) a=v[idx];
}
int mxopt(int arr[],int n,int idx){
    if(idx==n) return INT16_MIN;
    return max(mxopt(arr,n,idx+1),arr[idx]);
}
int main(){
    vector <int> v={1,3,4,5,6,7};//mx(v,5);
    int arr[]={1,7,8,11,4,5,10};int n=sizeof(arr)/(sizeof(arr[0]));
    cout<<mxopt(arr,n,0);
}