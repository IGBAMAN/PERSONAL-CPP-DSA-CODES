#include<iostream>
#include<stack>
using namespace std;
void displayrev(stack<int>st){
    if(st.size()==0) return;
    cout<<st.top()<<" ";
    st.pop();
    displayrev(st);
    
}
void display(stack<int>&st){
    if(st.size()==0) return;
    int v=st.top();
    st.pop();
    display(st);
    st.push(v);
    cout<<st.top()<<" ";
}
int main(){
    int n,v;cin>>n;stack<int> st,vt,rt;
    for(int i=0;i<n;i++){
        cin>>v;
        st.push(v);
    }
    for(int i=0;i<n;i++){
        cout<<st.top()<<" ";
        vt.push(st.top());
        st.pop();
    }cout<<endl;
    for(int i=0;i<n;i++){
        rt.push(vt.top());
        vt.pop();
    }
    for(int i=0;i<n;i++){
        st.push(rt.top());
        rt.pop();
    }
    //recursive display from top to bottom
    //dont pass  it by reference as once all the elements will be deleted it is not goingto comeback and will only print top element only
    displayrev(st);cout<<endl;
    display(st);
   


}