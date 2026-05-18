#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int ans=0;vector<vector<int>> dir={{1,0},{0,-1},{-1,0},{0,+1}};int forg=0;
    int  dfs(vector<vector<int>>& grid, queue<pair<int,int>> &q){
        while(q.size()){
            int row=q.front().first,col=q.front().second;
            if( row==-1 && col==-1){
                if(q.size()!=1){  //after the level is finished and no new levels are added after the marker that means no further oranges will be affected
                    q.push({-1,-1});
                    ans++;
                }
                else return ans;
            }
            //now visting the adjacent neighbours and rotting it
            for(int i=0;i<dir.size();i++){
                int newr=row+dir[i][0],newc=col+dir[i][1];
                if(!(newr<0 || newc<0 || newc>=grid[0].size() || newr>=grid.size())){
                    if(grid[newr][newc]==1){
                        grid[newr][newc]=2;
                        q.push({newr,newc});forg--;
                    }
                }
            }

            q.pop();
        }
        return ans;

    }
    
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        for(int i=0;i<grid.size();i++){ //maintaing the queue of mulitple first level  source and fresh oranges
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1) forg++;
            }
        }
        q.push({-1,-1}); // a marker to indicate that all first level sources are finished
         int a=dfs(grid,q);
         if(forg) return -1;
         return a;
        
    
        
    }
};
int main(){
    Solution s;
    int m,n;cin>>m>>n;vector<vector<int>> grid(m,vector<int>(n,0));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    cout<<s.orangesRotting(grid);
}