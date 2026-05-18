#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int rows,col; vector<vector<int>> h;vector<vector<int>> dir={{1,0},{0,-1},{-1,0},{0,1}};
    vector<vector<bool>>  bfs(queue<pair<int,int>> q){
        vector<vector<bool>> vis(rows,vector<bool>(col,false));
        while(q.size()){
            int r=q.front().first;
            int c=q.front().second;
            vis[r][c]=true;
            for(auto i:dir){
                if(!(r+i[0]<0 || r+i[0]>=rows|| c+i[1]<0 || c+i[1]>=col)){
                    if(h[i[0]+r][i[1]+c]>=h[r][c] && !vis[i[0]+r][i[1]+c]){
                        q.push({i[0]+r,i[1]+c});
                        vis[i[0]+r][i[1]+c]=1;
                    }
                }
            }
            q.pop();

        }
        return vis;
      

    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows=heights.size();col=heights[0].size();h=heights;
        queue<pair<int,int>> pac;queue<pair<int,int>> atl;
        for(int i=0;i<col;i++){
            pac.push({0,i});
            atl.push({rows-1,i});
        }
        for(int i=1;i<rows;i++){
           
            pac.push({i,0});
        }
         for(int i=0;i<rows;i++){
           
            atl.push({i,col-1});
        }
         vector<vector<bool>>  pacific(rows,vector<bool>(col));
         vector<vector<bool>>  atlantic(rows,vector<bool>(col));
         pacific=bfs(pac);vector<vector<int>> ans;
         atlantic=bfs(atl);
         for(int i=0;i<rows;i++){
            for(int j=0;j<col;j++){
                if(pacific[i][j] && atlantic[i][j]) ans.push_back({i,j});
            }
         }
         return ans;

        




        
    }
};
int main(){
    int m,n;cin>>m>>n;vector<vector<int>> heights(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) cin>>heights[i][j];
    }
    Solution s;vector<vector<int>> ans=s.pacificAtlantic(heights);
    for(int i=0;i<ans.size();i++){
        for(int j:ans[i]) cout<<j<<" ";
        
    }
}