#include<bits/stdc++.h>
#define ll long long int
#define pr pair<int,int>
using namespace std;
vector<list<pair<int,int>>> graph;
vector<int> via;
unordered_map<int,int> Dijkstra(int src,int v){
    priority_queue<pr,vector<pr>,greater<pr>> pq; //min pq for min edge wt  <dist,node>
    unordered_map<int,int > m; //<node,dist>  maintaing the edge weight and eval if smaller edge wt is possible than the existing edge wt
    unordered_set<int> vis;
    via.resize((graph.size()));
    for(int i=0;i<=v;i++) m[i]=INT_MAX;
    pq.push({0,src});m[src]=0;
    via[src]=src;
    while(pq.size()){
        int node=pq.top().second;
        int wt=pq.top().first;
        if(vis.count(node)){  //already visited
            pq.pop();
            continue;
        }
        vis.insert(node);

        pq.pop();
        for(auto i:graph[node]){  //visting all the neighbours  <node,wt>
            if(!vis.count(i.first) && m[i.first] > m[node]+i.second){ // if the existing dist of the neighbour from the  source is greater than dist from new via node + eadge wt (d1+w) then update it with smaller edge wt
                via[i.first]=node;
                pq.push({m[node]+i.second,i.first});
                m[i.first]=m[node]+i.second;
            }

        }

    }
    return m;

    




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
    unordered_map<int,int> sp=Dijkstra(src,v);
    int dest;cin>>dest;
    cout<<sp[dest]<<endl;
    for(auto i:sp){
        cout<<i.first<<" "<<i.second<<endl;
    }
    cout<<"-----------"<<endl;
    for(int i=0;i<via.size()-1;i++){
        cout<<via[i]<<"-> "<<i<<endl;
    }
    

}