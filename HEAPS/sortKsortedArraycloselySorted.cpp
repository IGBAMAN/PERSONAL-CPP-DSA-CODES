#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    int arr[]={10,15,9,14,5,27,16,20};int n=sizeof(arr)/4,k=4;vector<int> ans;
    priority_queue<int,vector<int>,greater<int>> min;
    for(int i=0;i<n;i++){
        min.push(arr[i]);
        if(min.size()>k){
            ans.push_back(min.top());
            min.pop();
        }
        
    }
    while(min.size()){
        ans.push_back(min.top());
        min.pop();

    }
    for(int ele:ans) cout<<ele<<" ";

}