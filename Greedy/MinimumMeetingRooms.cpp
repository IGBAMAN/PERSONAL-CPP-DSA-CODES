#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
#include<algorithm>
#include<climits>
using namespace std;
vector<int> start,End;
int minRooms(vector<vector<int>> &time){
    for(vector<int> v:time){
        start.push_back(v[0]);
        End.push_back(v[1]);
    }sort(start.begin(),start.end());
    sort(End.begin(),End.end());
    int i=0,j=0,r=0;int ans=INT_MIN;
    while(i<start.size() && j<End.size()){
        if(start[i]<End[j]){
            r++;
            ans=max(r,ans);
            i++;
        }
        else if(start[i]==End[i]){
            i++;j++;
        }
        else{
            r--;j++;
        }
    } 
    return ans;
}
int main(){
    vector<vector<int>> v={{1,10},{3,12},{2,8},{9,12},{12,30}};
    cout<<minRooms(v);
}