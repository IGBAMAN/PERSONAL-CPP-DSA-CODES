#include<iostream>
#include<vector>
#include<string.h>
using namespace std;int n;
double Knight(int i,int j,int k){
    if((i<0 || j<0) || (i>n-1 || j>n-1)) return 0;
    if(k==0) return 1;
    return 0.125*Knight(i+1,j+2,k-1)+0.125*Knight(i-1,j+2,k-1)+0.125*Knight(i+2,j+1,k-1)+0.125*Knight(i+2,j-1,k-1)+0.125*Knight(i+1,j-2,k-1)+0.125*Knight(i-1,j-2,k-1)+0.125*Knight(i-2,j+1,k-1)+0.125*Knight(i-2,j-1,k-1);
        //event * its probability
} 
double dp[25][25][101];
double Knight_dp(int i,int j,int k){
    if((i<0 || j<0) || (i>n-1 || j>n-1)) return 0;
    if(k==0) return 1;
    if(dp[i][j][k] > -0.9) return dp[i][j][k];
    return dp[i][j][k]=0.125*Knight_dp(i+1,j+2,k-1)+0.125*Knight_dp(i-1,j+2,k-1)+0.125*Knight_dp(i+2,j+1,k-1)+0.125*Knight_dp(i+2,j-1,k-1)+0.125*Knight_dp(i+1,j-2,k-1)+0.125*Knight_dp(i-1,j-2,k-1)+0.125*Knight_dp(i-2,j+1,k-1)+0.125*Knight_dp(i-2,j-1,k-1);
        //event * its probability
}

int main(){
    int i,j,k;cin>>n>>i>>j>>k;
    memset(dp,-1,sizeof(dp));
    cout<<Knight_dp(i,j,k);
}