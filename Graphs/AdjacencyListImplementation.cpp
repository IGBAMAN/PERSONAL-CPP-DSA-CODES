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
    }

}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }
    display();

}