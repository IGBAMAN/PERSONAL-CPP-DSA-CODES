#include<iostream>
#include<queue>
using namespace std;
int lastStoneWeight(vector<int>& st) {
    priority_queue<int> pq;
    for(int i=0;i<st.size();i++){
        pq.push(st[i]);
    }
    while(pq.size()>1){
        int a=pq.top();pq.pop();a-=pq.top();pq.pop();
        if(a!=0)pq.push(a);
    }
    if(pq.size()==0) return 0;
    else return pq.top();

    
}
int main(){
    int n;cin>>n;vector<int> arr(n);for(int i=0;i<n;i++) cin>>arr[i];
    cout<<lastStoneWeight(arr);

}