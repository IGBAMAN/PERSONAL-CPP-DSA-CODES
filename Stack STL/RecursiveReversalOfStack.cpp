#include<iostream>
#include<stack>
using namespace std;
void pushAtbottom(stack<int>&st,int val){
    if(st.size()==0){
        st.push(val);
        return;
    }
    int v=st.top();
    st.pop();
    pushAtbottom(st,val);
    st.push(v);

}
void display(stack<int>&st){
    if(st.size()==0) return;
    int v=st.top();
    st.pop();
    display(st);
    st.push(v);
    cout<<st.top()<<" ";
}
void revstack(stack<int>&st){
    if(st.size()==1) return;
    int v=st.top();
    st.pop();
    revstack(st);
    pushAtbottom(st,v);
    

}
int main(){
    int n,v;cin>>n;stack<int> st;
    for(int i=0;i<n;i++){
        cin>>v;
        st.push(v);
    }cin>>v;
    pushAtbottom(st,v);
    display(st);cout<<endl;
    revstack(st);
    display(st);

}