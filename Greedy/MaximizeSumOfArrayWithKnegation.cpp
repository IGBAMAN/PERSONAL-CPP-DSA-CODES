#include<iostream>
#include<vector>
#include<queue>
using namespace std;
        
int main(){
    int n,k;cin>>n;vector<int> nums(n);for(int i=0;i<n;i++) cin>>nums[i];cin>>k;
    priority_queue<int,vector<int>,greater<int>> pq(nums.begin(),nums.end());int ans=0;
        for(int i:nums){
           ans+=i;
        }
        while(k--){
            if(pq.top()==0) break;
            ans-=2*pq.top();int a=pq.top();
            pq.pop();
            pq.push(-a);
            
        }
        cout<< ans;

}
