#include <iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;
typedef pair<int,pair<int,int>> pi;
priority_queue<pi,vector<pi>,greater<pi>> pq;
void smallestRange(vector<vector<int>>& v) {
    int mx=INT_MIN;
    for(int i=0;i<v.size();i++){
        pq.push({v[i][0],{i,0}});
        mx=max(mx,v[i][0]);
    }int start=pq.top().first,end=mx;
    while(true){
        pi x=pq.top();
        if(end-start>mx-x.first){
            end=mx;start=x.first;
        }
        int i,j;
        i=x.second.first;j=x.second.second;j++;
        if(j>(v[i].size())-1) break;
        pq.pop();
        mx=max(mx,v[i][j]);
        pq.push({v[i][j],{i,j}});
        

    }
    cout<<start<<" "<<end;
}
int main() {
    vector<vector<int>> v={{1,5,6},{2,7,8,9},{6,8,19,20}};
    smallestRange(v);
}