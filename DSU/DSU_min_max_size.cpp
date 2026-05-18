#include<bits/stdc++.h>
using namespace std;vector<int> sz,mx,mi;
int find(vector<int>& par,int x){
    if(par[x]==x) return x;
    return par[x]=( find(par,par[x]));  // path compression every child directly connected to its parent
}

void Union(vector<int>& par,vector<int> &rank,int a,int b){
    a=find(par,a); //finding the parent  O(log*n)
    b=find(par,b);
     if(a==b) return; //if both of them are in same set then do nothing
    if(rank[a]>=rank[b]){
        rank[a]++;  //changing the rank as the new link has been added
        par[b]=a;   //updating the parent of b to a
        sz[a]+=sz[b];
        mx[a]=max(mx[a],mx[b]); //finding the max  and updating it in their parent element
        mi[a]=min(mi[a],mi[b]);

    }
    else { 
        rank[b]++;  
        par[a]=b;
        sz[b]+=sz[a];
        mx[b]=max(mx[a],mx[b]); //finding the max  and updating it in their parent element
        mi[b]=min(mi[a],mi[b]);


    }
}
int main(){
    int q,n;cin>>n>>q;vector<int> par(n),rank(n,1);sz.resize(n,1);mx.resize(n,1),mi.resize(n);
    for(int i=0;i<n;i++) mx[i]=mi[i]=par[i]=i;  //initialiszing parent vexctor
    while(q--){
        string s;cin>>s;
        if(s=="union"){
            int a,b;cin>>a>>b;
            Union(par,rank,a,b);
        }
        else{
            int x;cin>>x;x=find(par,x);
            cout<<mx[x]<<" "<<mi[x]<<" "<<sz[x];
        }
    }

    

}