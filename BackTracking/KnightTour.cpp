#include<iostream>
#include<vector>
using namespace std;
bool valid(int i,int j,int n,vector<vector<int>> &grid){
    if( i>=0 && j>=0 && i<n && j<n && grid[i][j]==-1) return true;
    return false;
}
void display(vector<vector<int>> &grid){
    for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[i].size();j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
int dx[] = {-2,-2,-1,1,2,2,1,-1};
int dy[] = {1,-1,-2,-2,-1,1,2,2};
void tour(vector<vector<int>> &grid,int n,int i,int j,int seq){
    if(seq==n*n-1){
        grid[i][j]=seq;
        display(grid);
        cout<<"--------------"<<endl;
        grid[i][j]=-1;
        return;
    }
    for(int k=0;k<8;k++){
        if(valid(i+dx[k],j+dy[k],n,grid)){
            grid[i][j]=seq;
            tour(grid,n,i+dx[k],j+dy[k],seq+1);
            grid[i][j]=-1;

        }
    }




}
int main(){
    int n;cin>>n;vector<vector<int>> grid(n,vector<int>(n,-1));
    tour(grid,n,0,0,0);

}