#include<iostream>
#include<string.h>
#include<iomanip>
#include<vector>
using namespace std;
int f(vector<int> &as,vector<int>&cap,int i,int ca,int cc){
    if(i==cap.size()) return 0;
    if(ca==cc){ //assisstant will be hired
        return f(as,cap,i+1,ca+1,cc)+as[i];
    }
    else if(ca-cc==cap.size()-i) return cap[i]+f(as,cap,i+1,ca,cc+1);
    return min(as[i]+f(as,cap,i+1,ca+1,cc),cap[i]+f(as,cap,i+1,ca,cc+1));
}  //state of the dp is 3 which can be reduced to 2 if taken the diff of ca and cp as x
// int mpilots(vector<int> &as,vector<int>&cap,int i,int x){
//     if(i==cap.size() || x<0) return 0;
//     if(x==0) return as[i]+mpilots(as,cap,i+1,x+1);
//     if(x==cap.size()-i) return cap[i]+mpilots(as,cap,i+1,x-1);
//     return min(as[i]+mpilots(as,cap,i+1,x+1),cap[i]+mpilots(as,cap,i+1,x-1));
// }
int dp[10000][10000];
int mpilots(vector<int> &as,vector<int>&cap,int i,int x){  //x=ca-cc
    if(i==cap.size() || x<0) return 0;
    if(dp[i][x]!=-1) return dp[i][x];
    if(x==0) return dp[i][x]=as[i]+mpilots(as,cap,i+1,x+1);
    if(x==cap.size()-i) return dp[i][x]=cap[i]+mpilots(as,cap,i+1,x-1);
    return dp[i][x]=min(as[i]+mpilots(as,cap,i+1,x+1),cap[i]+mpilots(as,cap,i+1,x-1));
}

int main(){
    memset(dp,-1,sizeof(dp));
    int n;cin>>n;vector<int> as(n),cap(n);int x;
    while(n--){
        cin>>x;cap.push_back(x);cin>>x;as.push_back(x);
    }
    // cout<<f(as,cap,0,0,0);
    cout<<endl<<mpilots(as,cap,0,0);
}
