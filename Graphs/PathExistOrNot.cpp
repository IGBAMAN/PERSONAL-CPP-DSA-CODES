#include<bits/stdc++.h>
using namespace std;
vector<list<int>> graph;
vector<vector<int>> res;
void addedge(int s,int d,bool bi_dir=true){
    graph[s].push_back(d);
    if(bi_dir) graph[d].push_back(s);

}unordered_set<int> vis;
// bool pathExist(int src,int dest){
//     if(src==dest) return true;
//     vis.insert(src);
//     for(auto i:graph[src]){
//         if(vis.find(i)==vis.end()){
//           bool ans =pathExist(i,dest);
//          if(ans) return ans;  
//         }
        
//     }
//     return false;
// }
void display(){
    for(int i=1;i<graph.size();i++){
        cout<<i<<"->";
        for(auto j:graph[i]){
            cout<<j<<" ";

        }
        cout<<endl;
    }

}vector<int> ans;
void evalPaths(int src,int dest){
    if(src==dest){
        ans.push_back(src);
        res.push_back(ans);
        ans.pop_back();
        return;
    } vis.insert(src);ans.push_back(src);
    for(auto i:graph[src]){
        if(vis.find(i)==vis.end()){
            
            evalPaths(i,dest);
           
        }


    }
    vis.erase(src); //marking unvisited so it could be used for the other paths
    ans.pop_back();
    
}
int main(){
    int v,e;cin>>v>>e;graph.resize(v+1,list<int>());
    while(e--){
        int s,d;cin>>s>>d;
        addedge(s,d);
    }
    display();int src,dest;cin>>src>>dest;
    evalPaths(src,dest);
    for(int i=0;i<res.size();i++){
        for(auto j:res[i]) cout<<j<<" ";
        cout<<endl;
    }

}