#include<iostream>
#include<string.h>
#include<vector>
using namespace std;
int  mod = 1000000007;
int dp[22][(1<<22)];
int f(int m,int mask,vector<vector<int>> &c,int n){
    int ans=0;
    if(m==n+1){
        if(mask==0) return 1; //all the pairing has been done and no bits is left unpiared in maksing
        return 0;
    }
    if(dp[m][mask]!=-1) return dp[m][mask];

    for(int w=1;w<=n;w++){  //here exist optimal substructure and since no changes has been made in the  current pass so no backtracking can used so that can be reverted back
        bool unpaired=((mask & (1<<w-1))>0 )? 1:0;
        if(unpaired && c[m][w]){
            ans=((ans % mod) +( f(m+1,mask^ (1<<(w-1)) ,c,n)) % mod ) % mod;
        }
    }
    
    return dp[m][mask]=ans;
}
int main(){
    int n;cin>>n;vector<vector<int>> grid(n+1,vector<int>(n+1));  //in the masking sending 1111... ntimes and as per the input modifying it making the bit off after pairing it up and after all the pairing all the bits will be turned off 
    //storing the bit mask in decimal type  with binary representation
    memset(dp,-1,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>grid[i][j];
        }
    }
    cout<<f(1,((1<<n)-1),grid,n);
}