#include<iostream>
#include<vector>
#include<string.h>
#include<climits>

using namespace std;
int profit(vector<int> &prices,int i,int k,bool own){
    if(i==prices.size() || k==0) return 0;
    return max(profit(prices,i+1,k,own),(own) ? prices[i]+profit(prices,i+1,k-1,false) : -prices[i]+profit(prices,i+1,k,true));
}
int dp[1001][1001][2];
int profit_dp(vector<int> &prices,int i,int k,bool own){
    if(i==prices.size() || k==0) return 0;
    if(dp[i][k][own]!=-1) return dp[i][k][own];
    int ans=INT_MIN;
    ans=profit_dp(prices,i+1,k,own);//avoided 
    if(own){
        ans=max(ans,prices[i]+profit_dp(prices,i+1,k-1,false));
    }
    else{
        ans=max(ans,profit_dp(prices,i+1,k,true)-prices[i]);
    }
    return dp[i][k][own]=ans;

}
int main(){
    int n,k;cin>>n>>k;vector<int>prices(n,0);for(int i=0;i<n;i++) cin>>prices[i];
    memset(dp,-1,sizeof(dp));
    cout<<profit_dp(prices,0,k,false);
}