#include<iostream>
#include<queue>
#include<utility>
#include<unordered_map>
using namespace std;
typedef pair <int,int> pf;
#include<vector>
vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> freq;
    //map -> ele:freq
    for(int ele:nums){
        freq[ele]++;   
    }priority_queue<pf,vector<pf>,greater<pf>> minpq;
    // min heap element-> freq:ele
    for(auto i:freq){  //auto is used as it is pair
        int e=i.first,f=i.second; //element comes at the top of the heap on the basis of first ele in the pair
        pair<int,int> p={f,e};
        minpq.push(p);
        if(minpq.size()>k) minpq.pop();

    }vector<int> ans;
    while(minpq.size()){
        ans.push_back(minpq.top().second);
        minpq.pop();
    }return ans;
    
}
int main(){
    int n,k;cin>>n>>k;vector<int> arr(n,0);for(int i=0;i<n;i++) cin>>arr[i];
    arr=topKFrequent(arr,k);
    for(int ele:arr) cout<<ele<<" ";

    
}