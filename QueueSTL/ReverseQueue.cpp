#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    int n,a;cin>>n;queue<int> q;stack<int> st;
    for(int i=0;i<n;i++){
        cin>>a;q.push(a);
    }
    //reversing using stack
    while(q.size()){
        st.push(q.front());q.pop();
    }
    while(st.size()){
        q.push(st.top());st.pop();
    }
    //displaying without altering the queue
    for(int i=0;i<n;i++){
        q.push(q.front());cout<<q.front()<<" ";q.pop();
    }
    cout<<endl;
    //removing all the elements at the even idx in the queue
    for(int i=0;i<n;i++){
        if(i%2!=0) q.push(q.front());
        q.pop();
    }
    for(int i=1;i<n;i+=2){
        q.push(q.front());cout<<q.front()<<" ";q.pop();
    }
}