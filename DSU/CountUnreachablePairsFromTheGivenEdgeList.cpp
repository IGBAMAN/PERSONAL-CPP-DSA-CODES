#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int find(vector<int>& par,int x){
        if(par[x]==x) return x;
        return (par[x]=find(par,par[x]));  // path compression every child directly connected to its parent
    }

    void  Union(vector<int>& par,vector<int> &rank,int a,int b){
        a=find(par,a); //finding the parent  O(log*n)
        b=find(par,b);
        if(rank[a]>=rank[b]){
            rank[a]++;  //changing the rank as the new link has been added
            par[b]=a;   //updating the parent of b to a

        }
        else { 
            rank[b]++;  
            par[a]=b;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<int> par(n),rank(n,1);vector<long long  >ConComp(n,0);
       for(int i=0;i<n;i++) par[i]=i;

        for(int i=0;i<edges.size();i++){
            Union(par,rank,edges[i][0],edges[i][1]);
        }
        for(int i=0;i<par.size();i++){
            int node=find(par,i);
            ConComp[node]++; //making a vector that stores the size of the connected Components


        }
        //making the pairs of unconnected Components
        unsigned long long  pair=0;
        for(int i=n-2;i>=0;i--){
            pair+=(long long)ConComp[i]*ConComp[i+1];
            ConComp[i]+=ConComp[i+1];

        }
        return pair;

        
    }
};
int main(){
    int v,e;cin>>v>>e;vector<vector<int>> edges(e);
    for(int i=0;i<e;i++){
        int x;int y;cin>>x>>y;
        edges[i]={x,y};

    }Solution s;
    cout<<s.countPairs(v,edges);
}