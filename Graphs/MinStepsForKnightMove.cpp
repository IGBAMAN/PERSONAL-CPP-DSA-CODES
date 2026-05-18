#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
  int r,c;int dir[8][2]={{-1,2},{1,2},{2,-1},{2,1},{-1,-2},{1,-2},{-2,-1},{-2,1}};int tr,tc;
    int bfs(queue<pair<int,int>> &q,vector<vector<int>>& mat){
        int d=1;
        while(q.size()){
            int row=q.front().first,col=q.front().second;
            if(row==tr && col== tc) return 0;
            if(row==-1 && col==-1){
                if(q.size()!=1){
                    q.push({-1,-1});
                    d++;  //marking the distance evry time a new level of 1's is started 
                    q.pop();
                    continue;
                }
                else return -1;
                
            }
            for(int i=0;i<8;i++){
                int nr=row+dir[i][0],nc=col+dir[i][1];
                if(!(nr<=0 || nc<=0 || nc>c || nr>r)){
                    if(nr==tr && nc==tc) return d;
                    if(mat[nr][nc]==1){
                        q.push({nr,nc});
                        mat[nr][nc]=-1;  //marking the visited 1's
                    }
                }
            }
            q.pop();
        }
        return -1;
    }
    int minStepToReachTarget(vector<int> knightPos, vector<int> targetPos, int n) {
       r=n,c=n; vector<vector<int>> mat(n+2,vector<int>(n+2,1));tr=targetPos[0],tc=targetPos[1];
        queue<pair<int,int>> q;q.push({knightPos[0],knightPos[1]});q.push({-1,-1});mat[knightPos[0]][knightPos[1]]=-1;//marking visited
        return bfs(q,mat);
        
        
    }
};
int main(){
    Solution s;int tr,tc;cin>>tr>>tc;int n=1000;int r=n/2,c=n/2;tr+=r,tc+=c; //shifting the coordinates from negative axis to 1st quadrant
    cout<<s.minStepToReachTarget({r,c},{tr,tc},n);
}