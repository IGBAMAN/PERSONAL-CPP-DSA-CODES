#include<iostream>
#include<climits>
#include<vector>
#include<string.h>
#include<algorithm>
using namespace std;
// int f(string w1,string w2,int i,int j){
//     if(i==w1.size()) return w2.size()-j; //if w1 is exhausted and characters from w2 are still left to be added 
//     if(j==w2.size()) return w1.size()-i; // w2 is exhausted now only extra's are left which needs to be removed in w1
//     if(w1[i]==w2[j]) return f(w1,w2,i+1,j+1); //mothing needs to be done as char is at right position
//     return min({1+f(w1,w2,i+1,j),1+f(w1,w2,i+1,j+1),1+f(w1,w2,i,j+1)}); // deletion replacement and insertion
// }
int dp[105][105];
int f(string w1,string w2,int i,int j){
    if(i==w1.size()) return w2.size()-j; //if w1 is exhausted and characters from w2 are still left to be added 
    if(j==w2.size()) return w1.size()-i; // w2 is exhausted now only extra's are left which needs to be removed in w1
    if(dp[i][j]!=-1) return dp[i][j];
    if(w1[i]==w2[j]) return f(w1,w2,i+1,j+1); //mothing needs to be done as char is at right position
    return dp[i][j]=min({1+f(w1,w2,i+1,j),1+f(w1,w2,i+1,j+1),1+f(w1,w2,i,j+1)}); // deletion replacement and insertion
}
int main(){
    memset(dp,-1,sizeof(dp));
    string w1,w2;cin>>w1>>w2;
    //pre calculating all the base cases
    for(int i=0;i<w1.size();i++){
        dp[i][w2.size()]=w1.size()-i;
    }
    for(int j=0;j<w2.size();j++){
        dp[w1.size()][j]=w2.size()-j;
    }
    for(int i=w1.size()-1;i>=0;i--){
        for(int j=w2.size()-1;j>=0;j--){
            if(w1[i]==w2[j]) dp[i][j]=dp[i+1][j+1]; 
            else dp[i][j]=min({1+dp[i+1][j],1+dp[i+1][j+1],1+dp[i][j+1]});
        }
    }
    cout<<dp[0][0];
    // cout<<f(w1,w2,0,0);
}