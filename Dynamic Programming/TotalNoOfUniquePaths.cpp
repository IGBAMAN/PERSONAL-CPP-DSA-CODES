#include<iostream>
#include<vector>
using namespace std;
struct Node{
    int val;
    Node *next;
    Node(int val) : val(this->val){ //constructor
        next=NULL;
    }
};
int noPathsForward(int fr,int lr,int fc,int lc,vector<vector<int>> &dp){ // applying dp for the paths stored from source to destination
    if(fr>lr || fc >lc) return 0;
    if(fr==lr || fc==lc) return 1;
    if(dp[fr][fc]!=-1) return dp[fr][fc];
    return dp[fr][fc]=noPathsForward(fr,lr,fc+1,lc,dp)+noPathsForward(fr+1,lr,fc,lc,dp);
}
int noPathsBackWards(int fr,int fc,vector<vector<int>> &v){  //going from destination to source dest coordinates 1,1
    if(fr<1 || fc <1) return 0;
    if(fr==1 && fc==1) return 1;
    if(v[fr][fc]!=-1) return v[fr][fc];
    return v[fr][fc]=noPathsBackWards(fr,fc-1,v)+noPathsBackWards(fr-1,fc,v);
}  
int uniquePaths(int m, int n) {
    // vector<vector<int>> v(m+1,vector<int>(n+1,-1));
    vector<vector<int>> dp(m,vector<int>(n,-1)); 
    // return noPathsForward(0,m-1,0,n-1,dp);
    //tabulation
    for(int i=0;i<m;i++){ //T.C O(m*n);sc O(mn)
        for(int j=0;j<n;j++){
            if(i==0 || j==0) dp[i][j]=1;
            else dp[i][j]=dp[i-1][j]+dp[i][j-1];
        }
    }
    return dp[m-1][n-1];
}
int main(){
    int m,n;cin>>m>>n;cout<<uniquePaths(m,n);
}