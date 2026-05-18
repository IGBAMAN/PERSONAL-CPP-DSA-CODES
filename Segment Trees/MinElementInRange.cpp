#include<bits/stdc++.h>
using namespace std;
vector<int> st;
int  findMinOfRange(int i,int lo ,int hi,int l,int r){
    int mid=lo+(hi-lo)/2;
    if(lo>=l && hi<=r) return st[i];
    if(hi<l|| r<lo) return INT_MAX;
    int leftmin=findMinOfRange(2*i+1,lo,mid,l,r);
    int rightmin=findMinOfRange(2*i+2,mid+1,hi,l,r);
    return min(leftmin,rightmin);

}
void buildTree(vector<int> &arr,int i,int l,int h){
    int mid=l+(h-l)/2;
    if(l==h){
        st[i]=arr[l];
        return;
    }
    buildTree(arr,2*i+1,l,mid);
    buildTree(arr,2*i+2,mid+1,h);
    st[i]=min(st[2*i+1],st[2*i+2]);

}
int main(){
    int q;cin>>q;
    vector<int> arr={1,4,2,8,5,4,9,3};st.resize(4*arr.size());int n=arr.size();
    buildTree(arr,0,0,n-1);
    while(q--){
        int l,r;cin>>l>>r;
        cout<<findMinOfRange(0,0,arr.size()-1,l,r);
    }
}