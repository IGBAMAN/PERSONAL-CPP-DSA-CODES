#include<bits/stdc++.h>
#define ll long long int
#define pr pair<int,int>
using namespace std;
vector<list<pair<int,int>>> graph;
int Prims(int src,int v){
    priority_queue<pr,vector<pr>,greater<pr>> pq; //min pq for min edge wt
    vector<int> par(graph.size());
    unordered_map<int,int > m; //<node,wt>  maintaing the edge weight and eval if smaller edge wt is possible than the existing edge wt
    unordered_set<int> vis;
    for(int i=1;i<=v;i++) m[i]=INT_MAX;
    pq.push({0,src});m[src]=0;
    par[src]=src;
    int edges=0; //0 to v-1
    ll ans=0;
    while(edges<v && pq.size()){
        int node=pq.top().second;
        int wt=pq.top().first;
        cout<<node<<" "<<wt<<endl;
        if(vis.count(node)){  //already visited
            pq.pop();
            continue;
        }
        vis.insert(node);
        ans+=wt;
        edges++;
        pq.pop();
        for(auto i:graph[node]){  //visting all the neighbours  <node,wt>
            if(!vis.count(i.first) && m[i.first] > i.second  ){ // if it is not visited and cur edge wt is lees than the existing edge weight then update it
                par[i.first]=node;
                pq.push({i.second,i.first});
                m[i.first]=i.second;
            }

        }

    }
    return ans;




}
int main(){
    int v,e;cin>>v>>e;
    graph.resize(v+1,list<pr>());
    for(int i=0;i<e;i++){
        int a,b,wt;cin>>a>>b>>wt;
        graph[a].push_back({b,wt});
        graph[b].push_back({a,wt});
    }
    int src;cin>>src;
    cout<<Prims(src,v);

}