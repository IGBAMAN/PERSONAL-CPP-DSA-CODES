#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    unordered_set<int> vis;
    bool canVisitAllRooms(vector<vector<int>>& r) {
        vis.insert(0);
        queue<int> q;q.push(0);
        while(q.size()){
            for(auto i:r[q.front()]){
                if((i<r.size() || i>0 )&& vis.find(i)==vis.end()){
                    vis.insert(i);
                    q.push(i);
                }
            }
            q.pop();
        }
        if(vis.size()==r.size()) return true;
        return false;
    }
};
int main(){
    int n;cin>>n;vector<vector<int>> r(n);
    for(int i=0;i<n;i++){
        int key;cin>>key;
        for(int j=0;j<key;j++){
            int val;cin>>val;
            r[i].push_back(val);
        }
        
        
    }
    Solution s;
    if(s.canVisitAllRooms(r)) cout<<"true";
    else cout<<"false";

}