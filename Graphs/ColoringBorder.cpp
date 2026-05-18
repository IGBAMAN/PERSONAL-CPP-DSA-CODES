#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int n,m;vector<vector<int>> inside;
    bool checkBoundary(vector<vector<int>>& grid, int r, int c, int color,int org){
        if(r==0 || c==0 || r==n-1 || c==m-1 || grid[r][c-1]!=color || grid[r+1][c]!=color || grid[r][c+1]!=color || grid[r-1][c]!=color ) return true;
        return false;

    }
    void floodfill(vector<vector<int>>& grid, int r, int c, int color,int org){
        if(r<0 || c<0 || r>=n || c>=m) return;
        if(grid[r][c]!=org) return;
        grid[r][c]=color;
        floodfill(grid,r-1,c,color,org);
        floodfill(grid,r,c+1,color,org);
        floodfill(grid,r+1,c,color,org);
        floodfill(grid,r,c-1,color,org);
        if(!checkBoundary(grid,r,c,color,org)){
            inside.push_back({r,c});    //first marking all the cells inside the boundary then making a change otherwise reverting back to the org color will create confusion as it will be assumed to be filled 
        }

    }
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        if(color==grid[row][col]) return grid;
        n=grid.size();m=grid[0].size();int org=grid[row][col];
        floodfill(grid,row,col,-color,grid[row][col]);  //hete painting with negative of the color value so it doesnt mix up with the pre existing values of the required color in the grid
        for(auto x: inside){
            grid[x[0]][x[1]]=org;
        }
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++) if(grid[i][j]==-color) grid[i][j]=color;
        }
        
        return grid;
    }
};
int main(){
    Solution s;int m,n,r,c,color;
    cin>>m>>n;vector<vector<int>> grid(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) cin>>grid[i][j];
    }
    cin>>r>>c>>color;
    s.colorBorder(grid,r,c,color);
    for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++) cout<<grid[i][j]<<" ";
            cout<<endl;
        }



}