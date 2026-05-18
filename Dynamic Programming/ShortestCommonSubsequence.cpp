#include<iostream>
#include<string.h>
#include<iomanip>
#include<vector>
#include<climits>
using namespace std;
// int shortest(string s,string t,int i,int j){
//     if(i>=s.size()) return 100000;
//     if(j>=t.size()) return 1; //there is no further sub that exist in t with that character so curr ans size+1(any char furher added from remaining s) will be final ans
//     int k;bool f=1;
//     for(k=j;k<t.size();k++){
//         if(s[i]==t[k]){
//             f=0; //found the forst occur of s[i] in t to find the possible sub that could exist in t fromthat char if not sub exist all t is empty then return 1
//             break;
//         }
//     }
//     if(f) return 1;
//     return min(shortest(s,t,i+1,j),1+shortest(s,t,i+1,k+1)); //min(including that char and not including)



// }
int dp[501][501];
int shortest(string s,string t,int i,int j){
    if(i>=s.size()) return 100000;
    if(j>=t.size()) return 1; //there is no further sub that exist in t with that character so curr ans size+1(any char furher added from remaining s) will be final ans
    if(dp[i][j]!=-1) return dp[i][j];
    int k;bool f=1;
    for(k=j;k<t.size();k++){
        if(s[i]==t[k]){
            f=0; //found the forst occur of s[i] in t to find the possible sub that could exist in t fromthat char if not sub exist all t is empty then return 1
            break;
        }
    }
    if(f) return 1;
    return dp[i][j]=min(shortest(s,t,i+1,j),1+shortest(s,t,i+1,k+1)); //min(including that char and not including)



}
int main(){
    memset(dp,-1,sizeof(dp));
    string s,t;cin>>s>>t;
    cout<<shortest(s,t,0,0);
}