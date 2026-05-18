#include<iostream>
#include<stack>
using namespace std;
void insert(stack<int> &st,int n,int i1){
    stack<int> tem;int s=st.size();
    for(int i=1;i<=s-i1;i++){
        tem.push(st.top());
        st.pop();
    }
    st.push(n);
    while(tem.size()){
        st.push(tem.top());
        tem.pop();

    }

}
int main(){
    stack<int>st;int n,v,i;cin>>n;
    for(int i=0;i<n;i++){
        cin>>v;
        st.push(v);
    }
    cin>>i>>v;
    insert(st,v,i);
    stack<int> temp;
    while(st.size()){
        temp.push(st.top());
        st.pop();

    }
    while(temp.size()){
        cout<<temp.top()<<" ";
        temp.pop();
    }
    
    


}