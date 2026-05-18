#include<iostream>
#include<vector>
using namespace std;
typedef long long  int ll;
int f(int arr[],int i,int j){
    if(i==j) return arr[i];
    return max(arr[i]-f(arr,i+1,j),arr[j]-f(arr,i,j-1));
}
vector<vector<ll>> dp;
ll f_dp(ll arr[],int i,int j){ //if A chooses first then B in next turn will try to maximise the profit 
    if(i==j) return arr[i];
    if(dp[i][j]!=-1) return dp[i][j];  // A -( B -A) so A's choices are getting added in each of the turns and vice versa for B's players are trying to get maximum profit
    return dp[i][j]=max(arr[i]-f_dp(arr,i+1,j),arr[j]-f_dp(arr,i,j-1));
}
void fbu(){
    int n;cin>>n;ll arr[n];
    dp.clear();dp.resize(n,vector<ll> (n,-1));
    for(int i=0;i<n;i++) cin>>arr[i];
    //base case  setting
    for(int i=0;i<n;i++) dp[i][i]=arr[i];
    for(int l=2;l<=n;l++){  //calculate the ans for  diff sub arrays of const length across the entire array until the complete array is reached of size n
        for(int i=0;i<=n-l;i++){
            int j=i+l-1;
            dp[i][j]=max(arr[i]-dp[i+1][j],arr[j]-dp[i][j-1]);
        }
    }
    cout<<dp[0][n-1];
}
int main(){
    fbu();
    // int n;cin>>n;ll arr[n];
    // dp.clear();dp.resize(n,vector<ll> (n,-1));
    // for(int i=0;i<n;i++) cin>>arr[i];
    // cout<<f_dp(arr,0,n-1);
}