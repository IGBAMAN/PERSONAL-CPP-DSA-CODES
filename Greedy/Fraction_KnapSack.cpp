#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
  public:
  #include<queue>
  typedef pair<double,int> pr;
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        priority_queue<pr> pq;
        for(int i=0;i<wt.size();i++){
           pq.push({(double)val[i]/wt[i],wt[i]});
        }
        double cap=0,ans=0;
        while(pq.size() && cap+pq.top().second<=capacity){
            ans+=pq.top().first*pq.top().second;cap+=pq.top().second;
            pq.pop();
        }
        if(pq.size() && cap<capacity){
            ans+=(capacity-cap)*pq.top().first;
        }
        return ans;
    }
};
int main(){
    int n;cin>>n;
    vector<int> val(n), wt(n); int capacity;
    for(int i=0;i<n;i++) cin>>val[i];
    for(int i=0;i<n;i++) cin>>wt[i];
    cin>>capacity;
    Solution s;cout<<s.fractionalKnapsack(val,wt,capacity);
}
