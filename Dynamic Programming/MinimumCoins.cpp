#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int f(int x,vector<int> &arr){
    if(x==0) return 0;
    if(x<0) return INT_MAX;
    int res=INT_MAX;
    for(int i=0;i<arr.size();i++){
        res=min(res,f(x-arr[i],arr));
    }
    return res+1;
}vector<int> dp;
int f_dp(int x,vector<int> &arr){
    if(x==0) return 0;
    if(dp[x]!=-1) return dp[x];
    int res=INT_MAX;
    for(int i=0;i<arr.size();i++){
        if(x-arr[i]<0) continue;
        res=min(res,f_dp(x-arr[i],arr));
    }
    if(res==INT_MAX) return dp[x]=INT_MAX;
    return dp[x]=res+1;
}
int main(){
    int n,x;cin>>n>>x;vector<int> arr(n);
    dp.clear();dp.resize(x+1,-1);
    for(int i=0;i<n;i++) cin>>arr[i];
    if(f_dp(x,arr)==INT_MAX) cout<<-1;
    else cout<<f_dp(x,arr);
}