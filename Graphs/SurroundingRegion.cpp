#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int row,col;int dir[4][2]={{1,0},{0,-1},{-1,0},{0,1}};
    void bfs(queue<pair<int,int>> q,vector<vector<char>>& board){
        while(q.size()){
            int r=q.front().first,c=q.front().second;
            for(int i=0;i<4;i++){
                int nr=r+dir[i][0],nc=c+dir[i][1];
                if(!(nr<0 ||nc<0 || nr>=row || nc>=col)){
                    if(board[nr][nc]=='O'){
                        q.push({nr,nc});
                        board[nr][nc]='2';
                    }

                }
            }
            q.pop();
        }
    }
    void solve(vector<vector<char>>& board) {
        queue<pair<int ,int>> q;row=board.size(),col=board[0].size();
        for(int i=0;i<col;i++){
            if(board[0][i]=='O'){
                q.push({0,i});
                board[0][i]='2';
            }
            if(board[row-1][i]=='O'){
                board[row-1][i]='2';
                q.push({row-1,i});

            }
            
        }
        for(int j=1;j<row-1;j++){
            if(board[j][0]=='O'){
                q.push({j,0});
                board[j][0]='2';
            }

            if(board[j][col-1]=='O'){
                                board[j][col-1]='2';
                q.push({j,col-1});


            }
        }//marking all the zeros source on the boundary
        bfs(q,board);  //after all the daj zeroes of the voundary zeroes have been marked now replacing the left 0's with X and reverting the changes
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(board[i][j]=='2') board[i][j]='O';
                else if(board[i][j]=='O') board[i][j]='X';
            }
        }
        
        
    }
};
int main(){
    int m,n;cin>>m>>n;vector<vector<char>> grid(m,vector<char>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    Solution s;
    s.solve(grid);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }

}