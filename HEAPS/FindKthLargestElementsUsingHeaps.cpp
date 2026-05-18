#include<iostream>
using namespace std;
#include<queue>
#include<vector>
int main(){
    int arr[]={1,9,-10,19,2,4,3,17,-8,-11};int k;cin>>k;
    priority_queue<int,vector<int>,greater<int>> pq;//min heap
    for(int i=0;i<10;i++){
        pq.push(arr[i]);
        if(pq.size()>k) pq.pop(); //if k+1 elements already exists in the heap then the ele at the top which is max of all cannot be the kth smallest so poping it
        
    }   
    cout<<pq.top();

}