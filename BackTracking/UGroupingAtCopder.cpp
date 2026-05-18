#include<bits/stdc++.h>
using namespace std;   //(1<<n) -> 2^n
int  PairScores(int mask,vector<vector<int>> &compat){
     int ans=0;
    for(int i=0;i<16;i++){
        for(int j=i+1;j<16;j++){
            if((mask & (1<<i)) && (mask & (1<<j))){
                ans+=compat[i][j];
            }

        }
    }
    return ans;
    

}vector <int> preval(1<<16,0);  //storing all the possible pair answers for all 2^n -1 subsets
void  ComputingPossibleAns(int n,vector<vector<int>> &compat){
    for(int mask=1;mask<(1<<n);mask++){  //for ex mask=1011101..16 bits
        preval[mask]=PairScores(mask,compat);
    }
}
vector<int> dp(1<<16,INT_MIN);
int f(int mask,vector<vector<int>> &compat){
    int ans=0;
    if(mask==0) return 0; //all the rabbits have been paired
    if(dp[mask]!=INT_MIN) return dp[mask];
    for(int g=mask;g>0;g=((g-1) & mask)){  // to get mask of all possible combination of subsets
        ans=max(ans,f(mask ^ g,compat)+preval[g]);  //mask -g +scoreOfPairs(g)  //used some rabbits from g and calculating score of all possibe pairs of those rabbits

    }
    return dp[mask]=ans;
    

}

int main(){
    int n;cin>>n;
    vector<vector<int>> compat(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin>>compat[i][j];
    }
    ComputingPossibleAns(n,compat);
    cout<<f((1<<n)-1,compat);


}
