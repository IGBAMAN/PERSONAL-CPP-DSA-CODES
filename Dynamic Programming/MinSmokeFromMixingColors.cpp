#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int newcol(vector<int> c,int i,int j){
    int s=0;for(int x=i;x<=j;x++) s=(s+c[x])%100;
    return s;
}
int smoke(vector<int> &c,int i,int j){
    if(j-i<1) return 0;
    int res=INT_MAX;
    for(int k=i;k<j;k++){
        res=min(res,smoke(c,i,k)+smoke(c,k+1,j)+newcol(c,i,k)*newcol(c,k+1,j));
    }
    return res;
}
vector<vector<int>> dp;
int smokeDP(vector<int> &c,int i,int j){
    if(j-i<1) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int res=INT_MAX;
    for(int k=i;k<j;k++){
        res=min(res,smokeDP(c,i,k)+smokeDP(c,k+1,j)+newcol(c,i,k)*newcol(c,k+1,j));
    }
    return dp[i][j]=res;
}
void SMokebu(vector<int> c){
    int n=c.size();
    for(int len=2;len<=n;len++){
        for(int i=0;i<=n-len;i++){
            int res=INT_MAX;
            int j=i+len-1;
            for(int k=i;k<j;k++){
                res=min(res,dp[i][k]+dp[k+1][j]+newcol(c,i,k)*newcol(c,k+1,j));
            }
            dp[i][j]=res;
        }
    } 
    cout<<dp[0][n-1];
}
int main(){
    int n;cin>>n;vector<int> col(n,0);
    dp.clear();dp.resize(n,vector<int>(n,0));
    for(int i=0;i<n;i++) cin>>col[i];
    SMokebu(col);
    // cout<<smokeDP(col,0,n-1);
}