#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
typedef pair<int,int> pi;
int main(){
    int t,n;cin>>t;
    while(t--){
        cin>>n;vector<int> v(n);priority_queue<pi> pq;queue<pi> q;
        for(int i=0;i<n;i++){
            cin>>v[i];pq.push({v[i],i});
            q.push({v[i],i});
        }
        while(q.front().first==pq.top().first){
            q.pop();pq.pop();
        }
       if(pq.size()){
        if(q.front().second<pq.top().second) reverse(v.begin()+q.front().second,v.begin()+pq.top().second);
        else reverse(v.begin()+pq.top().second,v.begin()+q.front().second);
        cout<<endl;
       }
        for(int i:v) cout<<i<<" ";

    

    }
    
}
