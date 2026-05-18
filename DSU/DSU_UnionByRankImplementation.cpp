#include<bits/stdc++.h>
using namespace std;
int find(vector<int>& par,int x){
    if(par[x]==x) return x;
    return par[x]=( find(par,par[x]));  // path compression every child directly connected to its parent
}

void Union(vector<int>& par,vector<int> &rank,int a,int b){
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
int main(){
    vector<int> par={0,1,2,3,4,5,6,7};
    vector<int> rank(par.size(),1);
    Union(par,rank,0,1);
    Union(par,rank,2,3);
    Union(par,rank,1,3);
    cout<<find(par,3);


    

}