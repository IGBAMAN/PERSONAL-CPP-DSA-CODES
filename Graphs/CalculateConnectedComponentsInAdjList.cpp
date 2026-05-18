#include<bits/stdc++.h>
using namespace std;
vector<list<int>> graph;
vector<vector<int>> res;
void addedge(int s,int d,bool bi_dir=true){
    graph[s].push_back(d);
    if(bi_dir) graph[d].push_back(s);

}unordered_set<int> vis;
void display(){
    for(int i=1;i<graph.size();i++){
        cout<<i<<"->";
        for(auto j:graph[i]){
            cout<<j<<" ";

        }
        cout<<endl;
    }

}int ans=0;
void dfs(int src){
    vis.insert(src);
    for(auto i:graph[src]){
        if(vis.find(i)==vis.end()){
            dfs(i);
        }
    }
}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }
    display();
    for(int i=1;i<=v;i++){
        if(vis.find(i)==vis.end()){
            ans++;dfs(i);
        }
    }
    cout<<endl<<"Connected Components In Graph :"<<ans;

}