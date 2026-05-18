#include<bits/stdc++.h>
using namespace std;
#define ll long long int
struct edge{
    int src,dest,wt;
};
int find(vector<int> &par,int x){
    if(x==par[x]) return x;
    return par[x]=find(par,par[x]);
}
bool Union(vector<int> &par,vector<int> &rank,int x,int y){
    x=find(par,x);
    y=find(par,y);
    if(x==y) return true; //it will form a cycle 
    if(rank[x]>=rank[y]){
        rank[x]++;
        par[y]=x;
    }
    else{
        rank[y]++;
        par[x]=y;
    }
    return false;

}
bool comp(edge e1,edge e2){
    return e1.wt<e2.wt;
}
ll Kruskal(vector<edge> list,int v,int e){
    sort(list.begin(),list.end(),comp); //arranging as per their weights  O(eloge)  approx total T.C O(v+e)
    //edges at max in the tree will be v-1
    vector<int> par(v+1),rank(v+1,1);
    ll ans=0;int i=0;
    for(int i=0;i<=v;i++) par[i]=i;
    int edgeCount=0;
    while(edgeCount<v && i<e){   //O(vLog*v)
        edge node =list[i];
        int srcPar=find(par,node.src);
        int destPar=find(par,node.dest);
        if(srcPar!=destPar){ //no cycle exists
            Union(par,rank,srcPar,destPar);
            ans+=node.wt;
            edgeCount++;
        } //otherwise move forward and find other edge 
        i++;

    }
    return ans;



}
int main(){
    int n,e;cin>>n>>e;
    vector<edge> v;
    for(int i=0;i<e;i++){
        edge e;cin>>e.src>>e.dest>>e.wt;
        v.push_back(e);
    }
    cout<<Kruskal(v,n,e);

}