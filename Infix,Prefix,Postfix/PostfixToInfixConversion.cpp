#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<string> st;string f,se;
    string s="46-2/5*";
    for(int i=0;i<s.size();i++){
        if(s[i]>=48 && s[i]<=57) st.push(to_string(s[i]-48));
        else{
            se=st.top();st.pop();
            f=st.top();st.pop();
            st.push(f+s[i]+se);
        }
    }
    cout<<st.top()<<endl;
    //postfix to prefix conversion
    for(int i=0;i<s.size();i++){
        if(s[i]>=48 && s[i]<=57) st.push(to_string(s[i]-48));
        else{
            se=st.top();st.pop();
            f=st.top();st.pop();
            st.push(s[i]+f+se);
        }
    }
    cout<<st.top();

}