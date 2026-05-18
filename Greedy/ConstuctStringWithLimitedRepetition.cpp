#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
#include<algorithm>
#include<climits>
using namespace std;
class Solution {  //t.c O(n+nlogn+<nlogn) s.c O(1) as characters are limited to 26 in map and queue
public:
    typedef pair<char,int> pr;
    string repeatLimitedString(string s, int repeatLimit) {
        unordered_map<char,int>m;
        for(char c:s) m[c]++;
        priority_queue<pr> pq(m.begin(),m.end());string res="";
        while(pq.size()){
            char a=pq.top().first;int freq=pq.top().second;pq.pop();int len;
            len=min(freq,repeatLimit);
            for(int i=0;i<len;i++) res+=a;
            if(freq-len>0){
                if(pq.size()==0) return res;
                else{
                    int x=pq.top().first;int f=pq.top().second-1;pq.pop();
                    res+=x;
                    if(f) pq.push({x,f});
                }
                pq.push({a,freq-len});
            }
        }
        return res;

        
        
    }
};
int main(){
    string s;int k;cin>>s>>k;
    Solution ans;cout<<ans.repeatLimitedString(s,k);
}