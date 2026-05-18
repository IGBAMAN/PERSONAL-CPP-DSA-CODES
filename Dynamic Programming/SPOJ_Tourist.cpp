#include<iostream>
#include<climits>
#include<vector>
#include<string.h>
#include<algorithm>
using namespace std;
char map[101][101];int dp[101][101][101];int h,w;
int f(int i,int j,int x,int y){  // y is dependant on x i j so no need to take in dp as its state
    if(i==h || j==w || x==h || y==w || map[i][j]=='#' || map[x][y]=='#') return 0;  //if one of the tourist is blocked then no need to proceed wth the further tourist as they both must go simultaneously t1 can't be stop while t2 proceeds
    if(dp[i][j][x]!=-1) return dp[i][j][x];
    if(i==h-1 && j==w-1){ // checking if t1 has reached or not even if t2 wont reach it will be still 1 and if b  since i+j=x+y this is only possible when 
        return map[i][j]=='*'; //return 1
    } // if t2 will reach the ending first then t1 must alos be present there as i+j=x+y is only uniquely possible for last position if they both remain in the grid
    int ans=INT_MIN;  //checking for all the possible comnbinations for t1 and t2
    ans=max(ans,f(i+1,j,x+1,y));
    ans=max(ans,f(i+1,j,x,y+1));
    ans=max(ans,f(i,j+1,x,y+1));
    ans=max(ans,f(i,j+1,x+1,y));
    ans+=(map[i][j]=='*'); // checking whether the pos they stand on is intrst location or not
    ans+=(map[x][y]=='*');
    if(x==i && y==j && map[i][j]=='*') ans--; // to remove repeated counting if both at same position
    return dp[i][j][x]=ans;

}
int main(){
    int n;cin>>n;
    while(n--){
        cin>>w>>h;memset(dp,-1,sizeof(dp));
        for(int i=0;i<h;i++){
            for(int j=0;j<w;j++){
                cin>>map[i][j];
            }
        }
        cout<<f(0,0,0,0);
    }
    //since taking the best case the first path and second best as second path wont give correct ans every time so taking all the conditions 
    // moving t2 such that it mimics the path from bottom to left side


}