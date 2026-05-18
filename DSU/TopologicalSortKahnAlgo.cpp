#include<bits/stdc++.h>
using namespace std;

vector<list<int>> graph;
void addedge(int x,int y,bool biDir){
    graph[x].push_back(y);
    if(biDir) graph[y].push_back(x);

}
void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<"->";
        for(auto j:graph[i]) cout<<j<<" ";
        cout<<endl;
    }
}vector<int> indegree;
void Topalgo(){
    //evaluating the indegrees
    for(int i=0;i<graph.size();i++){
        for(auto j:graph[i]) indegree[j]++;
    }
    //pushing all the independant sources
    queue<int> q;unordered_set<int> vis;
    for(int i=0;i<indegree.size();i++){
        if(indegree[i]==0) {
            q.push(i);
            vis.insert(i);
        }
    }
    while(q.size()){
        int node=q.front();q.pop();
        cout<<node<<" ";
        for(auto i:graph[node]){
            if(vis.find(i)==vis.end()){
                indegree[i]--;
                if(!indegree[i]){
                    vis.insert(i);
                    q.push(i);
                }

            }

        }
    }
}
int main(){
    int v,e;cin>>v>>e;graph.resize(v,list<int>());
    indegree.resize(v,0);
    for(int i=0;i<e;i++){
        int x,y;cin>>x>>y;
        addedge(x,y,false);
    }
    display();
    Topalgo();

}