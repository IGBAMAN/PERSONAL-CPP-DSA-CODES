#include<iostream>
#include<vector>
using namespace std;
bool valid(vector<vector<int>> &grid,int i ,int j,int n){
    if(i>=0 && j>=0 && i<n && j<n && grid[i][j]==0) return true;
    return false;
}
int ans=0;
void noOfPaths(vector<vector<int>> &grid,int i ,int j){
    int n=grid.size();
    if(i==n-1 && j==n-1){
        ans++;return;
    }
    //marking visited places
    grid[i][j]=2;
    //left
    if(valid(grid,i,j-1,n)){
        noOfPaths(grid,i,j-1);
    }
    //down
    if(valid(grid,i+1,j,n)){
        noOfPaths(grid,i+1,j);
    }
    //right
    if(valid(grid,i,j+1,n)){
        noOfPaths(grid,i,j+1);
    }
    //top
    if(valid(grid,i-1,j,n)){
        noOfPaths(grid,i-1,j);
    }

    // reverting back the changes
    grid[i][j]=0;
}
int main(){
    vector<vector<int>> grid;
    grid={
        {0,0,0,0,1},
        {1,0,1,0,1},
        {1,0,1,0,1},
        {1,0,0,0,0},
        {1,1,0,0,0},
    };
    noOfPaths(grid,0,0);
    cout<<ans;
}