#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;int n,x;cin>>n;stack<int> temp;
    while(n--){
        cin>>x;
        st.push(x);
    }
    while(st.size()){
        cout<<st.top()<<" ";
        int v=st.top();
        st.pop();
        temp.push(v);
    }cout<<endl;
    //printing in correct order and maintaining the org stack values
    while(temp.size()){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl<<st.top();


}