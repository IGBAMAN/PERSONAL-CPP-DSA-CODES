#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
int minCost(vector<int>& arr) {
    int ans=0;priority_queue<int,vector<int>,greater<int>> pq;
    for(int i:arr) pq.push(i);int a;
    while(pq.size()>1){
        a=pq.top();pq.pop();a+=pq.top();pq.pop();ans+=a;
        pq.push(a);
        
    }
    return ans;
    
}
void  sortminCost(vector<int> &arr){
    int r1,r2;int ans=0;
    while(arr.size()>1){
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        r1=arr[arr.size()-1];arr.pop_back();
        r2=arr[arr.size()-1];arr.pop_back();
        ans+=r1+r2;
        arr.push_back(r1+r2);
    }
    cout<<ans;
}
int main(){
    int n;cin>>n;vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<minCost(arr);sortminCost(arr);
}