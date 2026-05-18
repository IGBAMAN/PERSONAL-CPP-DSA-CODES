#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
vector<int> get_digits(int n){
    vector<int> v;
    while(n){
        if(n%10!=0) v.push_back(n%10);
        n/=10;
    }
    return v;
}
int f(int n){
    if(n/10==0) return 1;
    vector<int> digits=get_digits(n);
    int min=INT_MAX;
    for(int i=0;i<digits.size();i++) if(min>f(n-digits[i])) min=f(n-digits[i]);
    return 1+min;

}
int f_bu(int no){
    vector<int> dp(100005,-1);
    dp[0]=0;
    for(int i=1;i<=9;i++) dp[i]=1;
    for(int n=10;n<=no;n++){
        dp[n]=INT_MAX;
        vector<int> dig=get_digits(n);
        for(int j=0;j<dig.size();j++){
            dp[n]=min(dp[n],dp[n-dig[j]]);
        }
        dp[n]+=1;
    }
    return dp[no];
}
int f_dp(int n,vector<int> &dp){
    if(n==0) return 0;
    if(n<=9) return 1;
    if(dp[n]!=-1) return dp[n];
    vector<int> digits=get_digits(n);

    int m=INT_MAX;

    for(int i=0;i<digits.size();i++){
        m=min(f_dp(n-digits[i],dp),m);
    }
    return dp[n]=1+m;

}
int main(){
    int n; cin>>n;vector<int> dp(1000005,-1);
    cout<<f_bu(n);
}