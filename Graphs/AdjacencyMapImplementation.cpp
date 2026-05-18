#include<bits/stdc++.h>
using namespace std;
vector<unordered_map<int,int>> graph;
void addedge(int s,int d,bool bi_dir,int wt){
    graph[s][d]=wt;
    if(bi_dir) graph[d][s]=wt;

}
void display(){
    for(int i=1;i<graph.size();i++){
        cout<<i<<"->";
        for(auto j:graph[i]){
            cout<<j.first<<" "<<j.second<<",";

        }
        cout<<endl;
    }

}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,unordered_map<int,int>());
    while(e--){
        int s,d,wt;cin>>s>>d>>wt;
        addedge(s,d,false,wt);
    }
    display();

}