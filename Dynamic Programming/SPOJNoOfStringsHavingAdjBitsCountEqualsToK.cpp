#include<iostream>
#include<string.h>
#include<vector>
#include<cmath>
using namespace std;
int TotalBinary(int n,int k,int lb){ // it will return no of strings of nbits whose adj bits count will be k with the last bit fixed as lb
    if(n==0) return 0;
    if(n==1 && k==0) return 1;  //as two funuctions are being called fixing the last bit so for n==1 instead of 2 bits we will retuen 1 bit whose final ans will get added in main function
    int res=0;
    if(lb){
        res=TotalBinary(n-1,k-1,1)+TotalBinary(n-1,k,0);  
    }
    else{
        res=TotalBinary(n-1,k,0)+TotalBinary(n-1,k,1);
    }  
    return res;
}
int dp[101][101][2];
int TotalBinary_dp(int n,int k,int lb){
    if(n==0) return 0;
    if(n==1 && k==0) return 1;  //as two funuctions are being called fixing the last bit so for n==1 instead of 2 bits we will retuen 1 bit whose final ans will get added in main function
    if(dp[n][k][lb]!=-1) return dp[n][k][lb];
    int res=0;
    if(lb){
        res=TotalBinary_dp(n-1,k-1,1);
    }
    else{
        res=TotalBinary_dp(n-1,k,1);
    }  
    return dp[n][k][lb]=res+TotalBinary_dp(n-1,k,0); ;
}
int main(){
    int t;cin>>t;memset(dp,-1,sizeof(dp));
    while(t--){
        int sno,n,k;cin>>sno>>n>>k;
        cout<<sno<<" "<<TotalBinary_dp(n,k,1)+TotalBinary_dp(n,k,0)<<endl;   
    }
    
}