#include<iostream>
#include<vector>
using namespace std;
// int minCost(vector<int> &arr,int idx,int ans,vector<int>&dp){
//     if(idx>=arr.size()) return ans;
//     if(dp[idx]!=-1) return dp[idx];
//     return dp[idx]=min(minCost(arr,idx+1,ans+arr[idx],dp),minCost(arr,idx+2,ans+arr[idx],dp));
// } this will be wrong as wrong ans are already being stored before right ones if goinf forward for top to bottom dp(recusrion + memo)

// int minCost(vector<int>& cost,int idx){
//     if(idx==0 || idx==1) return cost[i];
//     return cost[i]+min(minCost(cost,idx-1),minCost(cost,idx-2));

// } recursion 
//Now recusrion with dp  with top to bottom approach (going back)
int minCostDPRecusrion(vector<int>& cost,int i,vector<int>&dp){
    if(i==0 || i==1) return cost[i];
    if(dp[i]!=-1) return dp[i];
    return dp[i]=cost[i]+min(minCostDPRecusrion(cost,i-1,dp),minCostDPRecusrion(cost,i-2,dp));

}
int minCostClimbingStairs(vector<int>& arr) {
    //tabulation
    for(int i=2;i<arr.size();i++){
    arr[i]+=min(arr[i-1],arr[i-2]);
    }
    return min(arr[arr.size()-1],arr[arr.size()-2]);
}
int main(){
    int n;cin>>n;vector<int> arr(n);for(int i=0;i<n;i++) cin>>arr[i];
    cout<<minCostClimbingStairs(arr);

}