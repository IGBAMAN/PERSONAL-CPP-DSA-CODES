#include<iostream>
#include<vector>
using namespace std;
typedef long long int ll;
#define mod 1000000009
int k;
int f(ll n,ll t){
    if(n<0) return 0;
    if(n==0 && t==0) return 1;
    ll ans=0;
    for(int i=1;i<=k;i++){
        if(t-i<0) break;
        ans+=f(n-1,t-i);
    }
    return ans;

}

//now the state of the dp  is two n and target
vector<vector<ll>> dp; 
int fdp(ll n,ll t){
    if(n<0) return 0;
    if(n==0 && t==0) return 1;
    if(dp[n][t]!=-1) return dp[n][t];
    ll ans=0;
    for(int i=1;i<=k;i++){
        if(t-i<0) break;
        ans+=fdp(n-1,t-i);
    }
    return dp[n][t]=ans;
}


int main(){
    int n,t;cin>>n>>t>>k;
    dp.clear();
    dp.resize(1000,vector<ll> (1000,-1));
    cout<<f(n,t)<<" "<<fdp(n,t)%mod;

}