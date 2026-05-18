#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int n;
int Max_happinesss(int i,vector<vector<int>> &v,int idx){ // this function will return me the max happiness if i choose to do activity a or b or c on the firstday for each of them
    if(i>n) return 0;
    int h=0;
    if(idx==0){
        return h+=v[i-1][0]+max(Max_happinesss(i+1,v,1),Max_happinesss(i+1,v,2));
    }
    else if(idx==1){
        return h+=v[i-1][1]+max(Max_happinesss(i+1,v,2),Max_happinesss(i+1,v,0));

    }
    else   return h+=v[i-1][2]+max(Max_happinesss(i+1,v,1),Max_happinesss(i+1,v,0));    
    return max(Max_happinesss(i+1,v,0),max(Max_happinesss(i+1,v,2),Max_happinesss(i+1,v,3)));


}
int main(){
    // cin>>n;vector<vector<int>> v(n,vector<int>(3,0));
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<3;j++){
    //         cin>>v[i][j];
    //     }
    // }

    // cout<<max(Max_happinesss(1,v,0),max(Max_happinesss(1,v,1),Max_happinesss(1,v,2)));

    //bottom up solution
    cin>>n;
    vector<vector<int>> dp(n,vector<int>(3,0));
    int a,b,c;cin>>a>>b>>c;
    dp[0][0]=a,dp[0][1]=b,dp[0][2]=c;
    for(int i=1;i<n;i++){
        //input of happiness on ith day
        cin>>a>>b>>c;
        // if activity a is chosen
        dp[i][0]+=a+max(dp[i-1][1],dp[i-1][2]);
        //if activity b is chosen
        dp[i][1]+=b+max(dp[i-1][0],dp[i-1][2]);
        //if activity c is chosen
        dp[i][2]+=c+max(dp[i-1][0],dp[i-1][1]);

    }
    cout<<max({dp[n-1][0],dp[n-1][1],dp[n-1][2]});




}