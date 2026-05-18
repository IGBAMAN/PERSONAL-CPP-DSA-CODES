#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;int a=1;int n,c=0;
int minOps(int n){
    if(n==0) return 0;
    if(n==2 || n==3) return 1;
    return 1+min(minOps(n-1),min((n%2==0) ?minOps(n/2):INT_MAX,(n%3==0) ?minOps(n/3):INT_MAX));
  
}vector<int> v(n,-1);
int minOpsDP(int n){
    if(n==0) return 0;
    if(n==2 || n==3) return 1;
    if(v[n]!=-1) return v[n];
    return v[n]=1+min(minOpsDP(n-1),min((n%2==0) ?minOpsDP(n/2):INT_MAX,(n%3==0) ?minOpsDP(n/3):INT_MAX));
  
}
int main(){
    cin>>n;
    // cout<<minOpsDP(n);
    vector<int> dp(n,-1);
    dp[1]=0,dp[2]=1,dp[3]=1;
    //bottom up
    for(int i=4;i<=n;i++){
        dp[i]=1+min(dp[i-1],min((i%2==0) ? dp[i/2]:INT_MAX,(i%3==0) ? dp[i/3] : INT_MAX));
    }
    cout<<dp[n];
}