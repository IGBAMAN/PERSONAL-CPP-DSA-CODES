#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
int main(){
    int n,a;cin>>n;vector<int> v;queue<int> q;
    for(int i=0;i<n;i++){
        cin>>a;v.push_back(a);
        q.push(i);
    }
    sort(v.begin(),v.end());
    // deque<int> dq;dq.push_back(v[n-2]);dq.push_back(v[n-1]);
    // for(int i=n-3;i>=0;i--){
    //     dq.push_front(dq.back());
    //     dq.pop_back();
    //     dq.push_front(v[i]);
    // }
    // for(int ele:dq){
    //     cout<<dq.front()<<" ";dq.pop_front();
    // }
    vector<int> ans(n);int i=0;
    while(q.size()){
        ans[q.front()]=v[i];
        q.pop();q.push(q.front());q.pop();
        i++;
    }
    for(int ele:ans) cout<<ele<<" ";


    



}