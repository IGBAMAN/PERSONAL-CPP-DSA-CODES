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
vector<int> par;

bool bfs(int src){
    par[src]=-1;//this where bfs will start so no parent
    queue<int> q;q.push(src);vis.insert(src);
    while(q.size()){
        int node=q.front();q.pop();
        for(auto i:graph[node]){
            if(vis.count(i) && par[node]!=i) return true;
            if(!vis.count(i)){
                vis.insert(i);q.push(i); //pushing in queue and marking visited
                par[i]=node; //updating parent

            }
            

        }
    }
    return false;

    
}
bool detect_cycle(){
    for(int i=1;i<graph.size();i++){
        if(!vis.count(i)){
            bool res=bfs(i);
            if(res) return true;
        }
    }
    return false;
} 
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());par.resize(v+1);
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }
    display();
    if(detect_cycle()) cout<<"Cycle Detected";
    

}