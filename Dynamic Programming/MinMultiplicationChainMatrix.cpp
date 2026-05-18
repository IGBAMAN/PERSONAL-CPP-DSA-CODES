#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;
vector<vector<int>> dp;
int MinMulti_Mat_dp(int arr[],int i,int j){
    if(j-i+1<=2) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int res=INT_MAX;
    for(int k=i+1;k<j;k++){
        res=min(res,MinMulti_Mat_dp(arr,i,k)+MinMulti_Mat_dp(arr,k,j)+arr[i]*arr[k]*arr[j]);
    }
    return dp[i][j]=res;
}
int MinMulti_Mat(int arr[],int i,int j){ //will return min multiplication from i to j index matrixes
    if(j-i+1<=2) return 0;  //single matrix multiplication not possible so 0
    int res=INT_MAX;
    for(int k=i+1;k<j;k++){  
        res=min(res,MinMulti_Mat(arr,i,k)+MinMulti_Mat(arr,k,j)+arr[i]*arr[k]*arr[j]); 
    }
    return res;
}
int main(){
    int n;cin>>n;int mat[n];dp.clear();dp.resize(n,vector<int> (n,0));for(int i=0;i<n;i++) cin>>mat[i];
    cout<<MinMulti_Mat_dp(mat,0,n-1);
    // bottom up approach
    for(int len=3;len<=n;len++){  // making subarrays from i to j of size length and then partitioning it until the length becomes n as solution of subproblems needs to be prepared first before the main problem
       for(int i=0;i+len-1<n;i++){
        int j=i+len-1;
        dp[i][j]=INT_MAX;
        for(int k=i+1;k<j;k++){
            dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]+mat[i]*mat[j]*mat[k]);
        }
       }
    }
    cout<<dp[0][n-1];


}
