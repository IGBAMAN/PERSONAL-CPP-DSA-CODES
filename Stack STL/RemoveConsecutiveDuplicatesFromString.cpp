#include<iostream>
#include<stack>
using namespace std;
void display(stack<char>&st){
    if(st.size()==0) return;
    int v=st.top();
    st.pop();
    display(st);
    st.push(v);
    cout<<st.top();
}
int main(){
    string s="aaAAAccccGGGhhhahhssssdda";int i=1,n=s.size();
    stack<char> st;st.push(s[0]);
    while(i<n){
        if(s[i]!=st.top()){
            st.push(s[i]);
        }
        i++;
    }
    display(st);
    
}