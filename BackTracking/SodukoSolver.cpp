#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    bool valid(int val,int i,int j,vector<vector<char>>& board){
        for(int k=0;k<9;k++){ //col wise checking
            if(board[k][j]-48==val) return false;
        }
        for(int k=0;k<9;k++){ //row checking
            if(board[i][k]-48==val) return false;
        }
        //box checking 
        int r=(i/3)*3,c=(j/3)*3;
        for(int x=r;x<r+3;x++){
            for(int y=c ;y<c+3;y++){
                if(board[x][y]-48==val) return false;
            }
        }
        return true;
    }
    bool solver(vector<vector<char>>& board,int i,int j){
        if(i==9) return true;
        if(j==9) return solver(board,i+1,0);
        if(board[i][j]!='.') return solver(board,i,j+1);
        for(int k=1;k<=9;k++){
            if(valid(k,i,j,board)){
                board[i][j]=48+k;
                bool f=solver(board,i,j+1);
                if(f) return f;
                board[i][j]='.';
            }
        }
        return false;


    }
    void solveSudoku(vector<vector<char>>& board) {
        solver(board,0,0);
        
    }
};
int main(){
    vector<vector<char>> board= {{'5','3','.','.','7','.','.','.','.'},{'6','.','.','1','9','5','.','.','.'},{'.','9','8','.','.','.','.','6','.'},{'8','.','.','.','6','.','.','.','3'},{'4','.','.','8','.','3','.','.','1'},{'7','.','.','.','2','.','.','.','6'},{'.','6','.','.','.','.','2','8','.'},{'.','.','.','4','1','9','.','.','5'},{'.','.','.','.','8','.','.','7','9'}};
    Solution s;s.solver(board,0,0);
    for(int i=0;i<board.size();i++){
        for(int j=0;j<9;j++) cout<<board[i][j]<<" ";
        cout<<endl;
    }
    

}