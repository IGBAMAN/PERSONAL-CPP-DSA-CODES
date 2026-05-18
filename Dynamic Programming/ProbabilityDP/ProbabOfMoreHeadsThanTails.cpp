#include<iostream>
#include<vector>
#include<iomanip>
#include<string.h>
using namespace std;
double prob(vector<double> &heads,int i,int x){ //it will return the prob of getting atleast x heads in i tosses
    if(x==0) return 1; //min heads are recorded and no coins are left to toss
    if(i==-1) return 0;// no coins left
    return heads[i]*prob(heads,i-1,x-1)+(1-heads[i])*prob(heads,i-1,x);  // event * its prob

}double dp[3005][3005];
double prob_dp(vector<double> &heads,int i,int x){ //it will return the prob of getting atleast x heads in i tosses
    if(x==0 ) return 1; //min heads are recorded and no coins are left to toss
    if(i==-1) return 0;// no coins left
    if(dp[i][x] > -0.9) return dp[i][x];
    return dp[i][x]=heads[i]*prob_dp(heads,i-1,x-1)+(1-heads[i])*prob_dp(heads,i-1,x);  // event * its prob
}

int main(){
    int n;cin>>n;vector<double> heads(n);for(int i=0;i<n;i++) cin>>heads[i];
    memset(dp,-1,sizeof(dp));
    cout<<fixed<<setprecision(9)<<prob_dp(heads,n-1,(n+1)/2);

}
// 3
// 0.3 0.6 0.8
// 0.612