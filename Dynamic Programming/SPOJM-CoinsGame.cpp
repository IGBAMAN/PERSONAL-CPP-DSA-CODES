#include<iostream>
#include<vector>
using namespace std;
bool mcoins(int n,int k,int l){
    if(n==k || n==1 || n==l) return true;
    return !(mcoins(n-1,k,l) && mcoins(n-k,k,l) && mcoins(n-l,k,l)); //making my opposition in losing state will give me win if 4 coins is wining for Asan then i wont make that state come to boyan as he will win
}
//constraint for no of games is 1000000 so i will calcualate all these ans i will retrive the required ans from dp
int main(){
    int n,k,l;cin>>k>>l>>n;
    // if(mcoins(n,k,l)) cout<<"A";
    // else cout<<'B';
    //bottom up approach
    vector<int> dp(1000001);
    dp[1]=1,dp[k]=1,dp[l]=1;
    for(int i=2;i<=1000001;i++){
        if(i==k || i==l) continue; 
        dp[i]=!(dp[i-1] && ((i-k>=1) ? dp[i-k]:1) && ((i-l>=1) ? dp[i-l]:1)); //here if it goes out of index then returning 1 so the result isn't affected
       
    }int m;
    for(int i=0;i<n;i++){
        cin>>m;
        if(dp[m]==0) cout<<'B';
        else cout<<'A';
    }

}