#include<iostream>
#include<climits>
#include<vector>
#include<string.h>
#include<algorithm>
using namespace std;class Solution {
public:
    bool comp(vector<int> v1,vector<int>v2){
        return v1[0]<v2[0];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> res;int n=intervals.size();
        res.push_back(intervals[0]);
        for(int i=1;i<n;i++){
            vector<int> cur=intervals[i];
            vector<int> prev=res[res.size()-1];
            if(cur[0]<=prev[1]){ //overlapping condition
                res[res.size()-1][0]=min(cur[0],prev[0]);
                res[res.size()-1][1]=max(cur[1],prev[1]);
            }
            else res.push_back(intervals[i]);
        }
        return res;
        
    }
};
int main(){
    int n,a,b;cin>>n;vector<vector<int>> intervals;
    for(int i=0;i<n;i++){
        cin>>a>>b;intervals.push_back({a,b});
    }
    Solution s;
    vector<vector<int>> ans=s.merge(intervals);
    for(vector<int> v:ans){
        cout<<v[0]<<" "<<v[1]<<endl;
    }
}