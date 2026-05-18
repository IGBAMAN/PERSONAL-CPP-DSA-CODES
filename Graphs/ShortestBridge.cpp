#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
  int r,c;int dir[4][4]={{1,0},{0,-1},{-1,0},{0,1}};int m,n;
     void fill(vector<vector<int>>& image, int sr, int sc, int color,int reqColor){
        if( sr<0 || sc<0 || sr>=n || sc>=m) return; //out of bound of the grid
        if(image[sr][sc]!=color) return;
        image[sr][sc]=reqColor;
        fill(image,sr+1,sc,color,reqColor);
        fill(image,sr,sc-1,color,reqColor);
        fill(image,sr-1,sc,color,reqColor);
        fill(image,sr,sc+1,color,reqColor);

    }
    int dfs(queue<pair<int,int>> q,vector<vector<int>>& mat){
        int d=-1;
        while(q.size()){
            int row=q.front().first,col=q.front().second;
            if(row==-1 && col==-1){
                if(q.size()!=1){
                    q.push({-1,-1});q.pop();
                    d--;  //marking the distance evry time a new level of 1's is started 
                    continue;
                }
                else return d;
            }
            for(int i=0;i<4;i++){
                int nr=row+dir[i][0],nc=col+dir[i][1];
                if(!(nr<0 || nc<0 || nc>=c || nr>=r)){
                    if(mat[nr][nc]==1){
                        if(d!=-1) return d+1;
                        return d;
                    }
                    if(mat[nr][nc]==0){
                        q.push({nr,nc});
                        mat[nr][nc]=d;  
                    }
                }
            }
            q.pop();
        }
        return 0;
    }
    int shortestBridge(vector<vector<int>>& grid) {
        //first distinguishing the source and destination via color border
        n=r=grid.size(),m=c=grid[0].size();
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==1){
                    fill(grid,i,j,1,7); //after this bfs till it reaches 1 marked island
                    break;
                }
            }
        }queue<pair<int,int>> q;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==7){
                    q.push({i,j});
                }
            }
        }q.push({-1,-1});
        return -dfs(q,grid);

        
        
    }
};
int main(){
    int m,n;cin>>m>>n;
    vector<vector<int>> grid(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    Solution s;cout<<s.shortestBridge(grid);
}