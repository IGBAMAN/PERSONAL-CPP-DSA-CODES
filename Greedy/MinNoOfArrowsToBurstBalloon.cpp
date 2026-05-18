#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<climits>
using namespace std;
bool cmp(vector<int> &x,vector<int> &y){
    return x[0] < y[0]; //whenever comparing with the last interval always choosing samller interval as then less deletion will take place  
}
class Solution {
public:
    int MinArrows(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);
       int LastTime=intervals[0][1];int ans=0;
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=LastTime){
                ans++;
                LastTime=min(LastTime,intervals[i][1]);
            }
            else LastTime=intervals[i][1];
        }
        return intervals.size()-ans;
        
    }
};
int main(){
    int n,a,b;cin>>n;vector<vector<int>> intervals;
    for(int i=0;i<n;i++){
        cin>>a>>b;intervals.push_back({a,b});
    }
    Solution s;
   int ans=s.MinArrows(intervals);
    cout<<ans;
}