#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    queue<pair<int,int>> q;
    void bfs(vector<vector<char>>& grid,int r,int c){
        q.push({r,c});int n=grid[0].size(),m=grid.size();grid[r][c]='2';
        while(q.size()){
            int row=q.front().first;
            int col=q.front().second;
            if(row+1<m && grid[row+1][col]=='1'){
                grid[row+1][col]='2';
                q.push({row+1,col});
            }
            if(col+1<n && grid[row][col+1]=='1'){
                grid[row][col+1]='2';
                q.push({row,col+1});
            }
            if(row-1>=0 && grid[row-1][col]=='1'){
                grid[row-1][col]='2';
                q.push({row-1,col});
            }
            if(col-1>=0 && grid[row][col-1]=='1'){
                grid[row][col-1]='2';
                q.push({row,col-1});
            }
            
            q.pop();


        }

    }
    int numIslands(vector<vector<char>>& grid) {
        int ans=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    ans++;
                    bfs(grid,i,j);
                }
            }
        }
        return ans;
        
    }
};
int main(){
    Solution s;
    int m,n;cin>>m>>n;vector<vector<char>> grid(m,vector<char>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    cout<<s.numIslands(grid);
}
