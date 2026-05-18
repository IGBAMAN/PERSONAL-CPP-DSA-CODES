#include<bits/stdc++.h>
using namespace std;
vector<list<int>> graph;
void addedge(int s,int d,bool bi_dir=true){
    graph[s].push_back(d);
    if(bi_dir) graph[d].push_back(s);

}
void display(){
    for(int i=1;i<graph.size();i++){
        cout<<i<<"->";
        for(auto j:graph[i]){
            cout<<j<<" ";

        }
        cout<<endl;
    }

}queue<int> q;vector<int> lvl;unordered_set<int> vis;
void bfs(){
    q.push(1);vis.insert(1);
    while(q.size()){
        for(auto i:graph[q.front()]){
            if(vis.find(i)==vis.end()){
                q.push(i);vis.insert(i);
                lvl[i]=lvl[q.front()]+1;
            }
        }cout<<q.front()<<" ";
        q.pop();
    }

}
int shortest_path(int src,int dest){
    return lvl[dest]-lvl[src];
}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());lvl.resize(v+1,0);
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }bfs();
    display();
    for(int i=1;i<lvl.size();i++) cout<<endl<<lvl[i];
    int src,dest;cin>>src>>dest;
    cout<<shortest_path(src,dest);
    

}