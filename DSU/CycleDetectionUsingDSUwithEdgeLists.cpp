#include<bits/stdc++.h>
using namespace std;
int find(vector<int>& par,int x){
    if(par[x]==x) return x;
    return par[x]=( find(par,par[x]));  // path compression every child directly connected to its parent
}

bool Union(vector<int>& par,vector<int> &rank,int a,int b){
    a=find(par,a); //finding the parent  O(log*n)
    b=find(par,b);
    if(a==b) return true;  //within the same group trying to create the edge between two elemets will form a cycle
    if(rank[a]>=rank[b]){
        rank[a]++;  //changing the rank as the new link has been added
        par[b]=a;   //updating the parent of b to a

    }
    else { 
        rank[b]++;  
        par[a]=b;
    }
    return false;
}
int main(){
   int e,v;cin>>v>>e;vector<int> par(v),rank(v,1);
   for(int i=0;i<v;i++) par[i]=i;
   while(e--){
    int x,y;cin>>x>>y;
    if(Union(par,rank,x,y)) cout<<"Cycle Detected";
   }


    

}