#include<iostream>
#include<vector>
using namespace std;
vector<vector<char>> grid;
int colMask=0,diag=0,leftdiag=0;
bool positionValid(int row,int col,int n){
    //column check
    
    if((colMask & 1<<(col))!=0) return false;
    
    //left diagonal check
    
        if((leftdiag & (1<<((row-col)+(n-1))))!=0) return false;
    
    //right diagonal
    
        if((diag & (1<<(row+col)))!=0) return false;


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
            colMask |=(1<<col);
            leftdiag =leftdiag | 1<<((row-col)+(n-1));
            diag = diag | (1<<(row+col));
            grid[row][col]='Q';
            nQueens(row+1,n);
            colMask ^=(1<<col);
            leftdiag =leftdiag ^ 1<<((row-col)+(n-1));
             diag = diag ^ (1<<(row+col));

            grid[row][col]='.';
        }
        
    }

}
int main(){
    int n;cin>>n;grid.resize(n,vector<char>(n,'.'));
    nQueens(0,n);
     

}
