#include<bits/stdc++.h>
using namespace std;
vector<list<int>> graph;
vector<vector<int>> res;
void addedge(int s,int d,bool bi_dir=false){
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
bool dfs(int src,int par){
    vis.insert(src);
    for(auto i:graph[src]){
        if(vis.find(i)!=vis.end() && i!=par){
                return true;
        }
        if(!vis.count(i)){
            if(dfs(i,src)) return true;  //cycle already detected

        }
    }
    return false;
}
bool detect_cycle(){
    for(int i=1;i<graph.size();i++){
        if(!vis.count(i)){
            bool res=dfs(i,-1);
            if(res) return true;
        }
    }
    return false;
}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }
    display();
    if(detect_cycle()) cout<<"Cycle Detected";
    

}