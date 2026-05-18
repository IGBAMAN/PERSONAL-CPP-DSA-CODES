#include<iostream>
#include<queue>
#include<utility>
#include<vector>
#include<unordered_map>
using namespace std;
typedef pair <int,vector<int>> pr;
void kClosest(vector<vector<int>>& points, int k) {
    priority_queue<pr> pq;
    for(vector<int> i:points){
        pq.push({((i[0]*i[0])+(i[1]*i[1])),i});
        if(pq.size()>k) pq.pop();
    }
    vector<vector<int>> ans;
    while(pq.size()){
        ans.push_back(pq.top().second);
        pq.pop();

    }
    for(vector<int> i:ans){
        cout<<i[0]<<" "<<i[1]<<" "<<endl;
    }
    
    
}
int main(){
    vector<vector<int>> points;int n,k;cin>>n>>k;
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++) cin>>points[i][j];
    }
    kClosest(points,k);


}