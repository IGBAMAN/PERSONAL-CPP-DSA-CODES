#include<iostream>
#include<string.h>
#include<iomanip>
using namespace std;
double dp[101][101][101];
double fr(int r,int  p,int s){
    if(r==0 || s==0) return 0;
    if(p==0) return 1;
    if(dp[r][p][s] > -6.9) return dp[r][p][s];
    double ans=0.0;
    double total=r*p+p*s+r*s; // total no of fights not (r+p+s) since rock and rock wont fight and making all possible combinations of fight to get total
    ans+=((r*p)/total)*fr(r-1,p,s);
    ans+=((r*s)/total)*fr(r,p,s-1);
    ans+=((p*s)/total)*fr(r,p-1,s);
    return dp[r][p][s]=ans;
}
double fs(int r,int p,int s){
    if(s==0) return 0;
    if(r==0) return 1;
    if(p==0) return 0;// r!=0 and no paper is left so scissor wont survive
    if(dp[r][p][s] > -6.9) return dp[r][p][s];
    double ans=0.0;
    double total=r*p+p*s+r*s; // total no of fights not (r+p+s) since rock and rock wont fight and making all possible combinations of fight to get total
    ans+=((r*p)/total)*fs(r-1,p,s);
    ans+=((r*s)/total)*fs(r,p,s-1);
    ans+=((p*s)/total)*fs(r,p-1,s);
    return dp[r][p][s]=ans;
}
double fp(int r,int p,int s){
    if(p==0) return 0;
    if(s==0) return 1;
    if(r==0) return 0;// s!=0 and no scissor is left so paper wont survive
    if(dp[r][p][s] > -6.9) return dp[r][p][s];
    double ans=0.0;
    double total=r*p+p*s+r*s; // total no of fights not (r+p+s) since rock and rock wont fight and making all possible combinations of fight to get total
    ans+=((r*p)/total)*fp(r-1,p,s);
    ans+=((r*s)/total)*fp(r,p,s-1);
    ans+=((p*s)/total)*fp(r,p-1,s);
    return dp[r][p][s]=ans;
}
int main(){
    int r,p,s;cin>>r>>s>>p;
    double ans_r,ans_s,ans_p;
    memset(dp,-7,sizeof(dp));
    ans_r=fr(r,p,s);
    memset(dp,-7,sizeof(dp));
    ans_s=fs(r,p,s);
    memset(dp,-7,sizeof(dp));
    ans_p=fp(r,p,s);
    cout<<fixed<<setprecision(9)<<ans_r<<" "<<ans_s<<" "<<ans_p;

}