#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    queue<int> q;stack<int> st;int a,k,n;cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;q.push(a);
    }cin>>k;
    for(int i=0;i<k;i++){
        st.push(q.front());q.pop();
    }
    for(int i=0;i<k;i++){
        q.push(st.top());st.pop();
    }
    for(int i=0;i<n-k;i++){
        q.push(q.front());q.pop();
    }
    for(int i=0;i<n;i++){
        cout<<q.front()<<" ";q.pop();
    }
}