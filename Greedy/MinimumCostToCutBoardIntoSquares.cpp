#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<climits>
using namespace std;
bool cmp(int x,int y){
    return x>y;
}
int main(){
    int m,n;cin>>m>>n;vector <int> x(n),y(m);
    for(int i=0;i<m-1;i++) cin>>y[i];
    for(int i=0;i<n-1;i++) cin>>x[i];
    int he=1,ve=1; //count the boxes that the edge will pass through
    sort(x.begin(),x.end(),cmp);
    sort(y.begin(),y.end(),cmp);
    int hrz=0,vr=0,totalCost=0;
    while(vr<y.size() && hrz<x.size()){
        if(y[vr]>x[hrz]){
            totalCost+=y[vr]*ve;
            he++;vr++;
        }
        else if(y[vr]==x[hrz]){  //unecessary as it will cost the same order doesn't matter when same cost
            if(he<ve){
                totalCost+=x[hrz]*he;
                ve++;hrz++;
            }
            else{
                totalCost+=y[vr]*ve;
                he++;vr++;
            }
        }
        else{
            totalCost+=x[hrz]*he;
            ve++;hrz++;
        }
    }
    while(vr<y.size()){
        totalCost+=y[vr]*ve;
        he++;vr++;
    }
    while(hrz<x.size()){
        totalCost+=x[hrz]*he;
        ve++;hrz++;
        
    }
    cout<<totalCost;


    



}