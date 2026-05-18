#include<iostream>
#include<vector>
using namespace std;
int n;
int profit(vector<int>& arr,int i){
    if(i==n-1) return arr[i];
    if(i==n-2) return max(arr[i],arr[i+1]);
    return max(profit(arr,i+1),arr[i]+profit(arr,i+2));
}
int profitDP(vector<int>& arr,int i,vector<int>& dp){  //using top down approach 
    if(i==n-1) return arr[i];
    if(i==n-2) return max(arr[i],arr[i+1]);
    if(dp[i]!=-1) return dp[i];
    return dp[i]=max(profitDP(arr,i+1,dp),arr[i]+profitDP(arr,i+2,dp));
}
int rob(vector<int>& nums) {
    n=nums.size();
    if(n==1) return nums[0];
    vector<int> dp(n,-1);
    // return profitDP(nums,0,dp);
    for(int i=n-1;i>=0;i--){  //here figuring out the order
        if(i==n-1) dp[i]=nums[i];
        else if(i==n-2) dp[i]=max(nums[i],nums[i+1]);
        else{
            dp[i]=max(dp[i+1],nums[i]+dp[i+2]);
        }

    }
    return dp[0];
    
}
int main(){
    cin>>n;vector<int> arr(n);for(int i=0;i<n;i++) cin>>arr[i];
    cout<<rob(arr);

}