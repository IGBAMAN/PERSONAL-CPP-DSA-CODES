#include<iostream>
#include<stack>
#include<queue>
using namespace std;
int main(){
    queue<int> q;int n,a;cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;q.push(a);
    }
    stack<int> st;     // 1 2 3 4    converted to 1 3 2 4
    for(int i=0;i<n/2;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=0;i<n/2;i++){ // 3 4 2 1
        q.push(st.top());
        st.pop();
    }
    for(int i=0;i<n/2;i++){ // 2 1    // 4 3 (stack) got access of 2 and 4
        st.push(q.front());
        q.pop();
    } //now i got the access of elements that form pairs 
    for(int i=0;i<n/2;i++){
        q.push(st.top());st.pop();q.push(q.front());q.pop();
    }
     // 4 2 3 1
    while(q.size()){
        st.push(q.front());
        q.pop();
    }
    while(st.size()){
        q.push(st.top());st.pop();
    }
    while(q.size()){
        cout<<q.front()<<" ";q.pop();
    }
}   

