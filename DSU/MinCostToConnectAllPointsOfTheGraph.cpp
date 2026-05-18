#include<bits/stdc++.h>
using namespace std;
class edge{
    public:
        int src,dest,wt;
};
    bool comp(edge e1,edge e2){
        return e1.wt<e2.wt;
    }
   
class Solution {
public:

#define ll long long int
    
    int find(vector<int> &par,int x){
        if(x==par[x]) return x;
        return par[x]=find(par,par[x]);
    }
    bool Union(vector<int> &par,vector<int> &rank,int x,int y){
        x=find(par,x);
        y=find(par,y);
        if(x==y) return true; //it will form a cycle 
        if(rank[x]>rank[y]){
            rank[x]++;
            par[y]=x;
        }
        else{
            rank[y]++;
            par[x]=y;
        }
        return false;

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
   

    
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<edge> v;
        for(int i=0;i<points.size();i++){
            for(int j=i+1;j<points.size();j++){
                edge e;e.src=i,e.dest=j;e.wt=abs(points[j][0]-points[i][0])+abs(points[j][1]-points[i][1]);
                v.push_back(e);
            }
        }
        return Kruskal(v,points.size(),v.size());
    }
};
int main(){
    Solution s;
    int n;cin>>n;vector<vector<int>> points(n);
    for(int i=0;i<n;i++){
        int x,y;cin>>x>>y;
        points[i]={x,y};
    }
    cout<<s.minCostConnectPoints(points);
}