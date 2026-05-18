#include<iostream>
#include<vector>
using namespace std;
vector<vector<char>> grid;
bool positionValid(int row,int col,int n){
    //column check
    for(int i=row-1;i>=0;i--){
        if(grid[i][col]=='Q') return false;
    }
    //left diagonal check
    for(int i=row-1,j=col-1;i>=0 && j>=0;j--,i--){
        if(grid[i][j]=='Q') return false;
    }
    //right diagonal
    for(int i=row-1,j=col+1;i>=0 && j<n;j++,i--){
        if(grid[i][j]=='Q') return false;
    }
    return true;
}
void  nQueens(int row,int n){
    if(row==n){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<grid[i][j];
            }
            cout<<endl;
        }
        cout<<endl;
        return;
    }
    for(int col=0;col<n;col++){
        if(positionValid(row,col,n)){
            grid[row][col]='Q';
            nQueens(row+1,n);
            grid[row][col]='.';
        }
        
    }

}
int main(){
    int n;cin>>n;grid.resize(n,vector<char>(n,'.'));
    nQueens(0,n);
     

}