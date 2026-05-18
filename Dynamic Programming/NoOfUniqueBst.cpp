#include<iostream>
#include<vector>
#include<climits>
using namespace std;
vector<int> dp;
int noOfBST(int n){
    if(n<=1) return 1;
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=noOfBST(i-1)*noOfBST(n-i);
    }
    return ans;
}
int noOfBST_dp(int n){
    if(n<=1) return 1;
    if(dp[n]!=-1) return dp[n];
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=noOfBST_dp(i-1)*noOfBST_dp(n-i);
    }
    return ans;
}
int main(){
    int n;cin>>n;
    dp.clear();dp.resize(n+1,0);
    //bottom up solution
    dp[0]=dp[1]=1;
    dp[2]=2;
    for(int n1=3;n1<=n;n1++){
        //f(i) ordering is set as we need answers from 1 to n-1 to find ans of f(n)
        int ans=0;
        for(int i=1;i<=n1;i++){
            ans+=dp[i-1]*dp[n1-i];
        }
        dp[n1]=ans;

    }
    cout<<dp[n];
    // cout<<noOfBST_dp(n);
}