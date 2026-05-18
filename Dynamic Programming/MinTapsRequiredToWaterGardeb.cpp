#include<iostream>
#include<string.h>
#include<vector>
#include<climits>
#include<cmath>
using namespace std;
int minTaps(int n,int range[]){
    vector<int> dp(n+1,INT_MAX); // since no of taps have to be minimised so taking INT_MAX
    dp[0]=0; 
    for(int i=0;i<=n;i++){  //here calculating min taps required from starting to water till end range  position of a tap
        int start=max(0,i-range[i]),end=min(n,i+range[i]); //adjusting the starting and ending position so it doesn't calculate for out of range of the required garden to be watered
        for(int k=start;k<=end;k++){  //for each tap range with start and end defined calculating the taps required to water till k the postion which lies between the start and end position so no space is left  dp[end]=min(dp[end],dp[k]+1 till k plus the extra tap for which garden can be watered  till end of it's range can be done) and then calculating the min of all taps required to come in the range of this specific tap +1 so our range of water could extend to the end of this tap range
            if(dp[k]!=INT_MAX) dp[end]=min(dp[end],dp[k]+1); //  dp[k]+1 will give overflow int if it is INT_MAX  dp[end]=no of min taps required to water till end th pos
        }
    }
    return (dp[n]==INT_MAX) ? -1:dp[n];

}
int minTaps_bu(int n,int range[]){
    vector<int> dp(n+1,INT_MAX); // since no of taps have to be minimised so taking INT_MAX
    dp[0]=0; 
    for(int i=0;i<=n;i++){  
        int start=max(0,i-range[i]),end=min(n,i+range[i]); 
        int ans=INT_MAX;
        for(int k=start;k<=end;k++){  
            ans=min(ans,dp[k]);   //shift+end
        }
        if(ans!=INT_MAX) dp[end]=min(ans+1,dp[end]);
    }

    return (dp[n]==INT_MAX) ? -1:dp[n];

}
int main(){
    int n,r;cin>>n>>r;int range[r];for(int i=0;i<r;i++) cin>>range[i];
    cout<<minTaps_bu(n,range);
}