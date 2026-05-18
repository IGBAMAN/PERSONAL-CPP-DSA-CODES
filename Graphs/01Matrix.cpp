#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int r,c;int dir[4][4]={{1,0},{0,-1},{-1,0},{0,1}};
    void dfs(vector<vector<int>>& ans,queue<pair<int,int>> q,vector<vector<int>>& mat){
        int d=1;
        while(q.size()){
            int row=q.front().first,col=q.front().second;
            if(row==-1 && col==-1){
                if(q.size()!=1){
                    q.push({-1,-1});
                    d++;  //marking the distance evry time a new level of 1's is started 
                }
                else return;
            }
            for(int i=0;i<4;i++){
                int nr=row+dir[i][0],nc=col+dir[i][1];
                if(!(nr<0 || nc<0 || nc>=c || nr>=r)){
                    if(mat[nr][nc]==1){
                        q.push({nr,nc});
                        mat[nr][nc]=-1;  //marking the visited 1's
                        ans[nr][nc]=d; 
                    }
                }
            }
            q.pop();
        }
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        r=mat.size(),c=mat[0].size();queue<pair<int,int>> q;
        vector<vector<int>> ans(r,vector<int>(c,0));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){ //marking all the sources of zero
                if(mat[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        q.push({-1,-1});
        dfs(ans,q,mat);
        return ans;
        
    }
};
int main(){
    int m,n;cin>>m>>n;vector<vector<int>> mat(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    Solution s;vector<vector<int>> ans=s.updateMatrix(mat);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}
