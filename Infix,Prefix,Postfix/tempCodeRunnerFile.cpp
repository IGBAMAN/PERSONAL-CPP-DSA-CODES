#include <iostream>
#include<string>
#include<stack>
using namespace std;
int p(char c){
   if(c=='*' || c=='/') return 2;
   else return 1;
}
int e(int v1,char c,int v2){
   switch(c){
      case '*':
      return v1*v2;
      case '/':
      return v1/v2;
      case '+':
      return v1+v2;
      case '-':
      return v1-v2;
   }
   return 0;
}
int main() {
    string s;getline(cin ,s);stack<int> st;stack<char> ops;
    for(int i=0;i<s.size();i++){
        if(s[i]>=48 && s[i]<=57) st.push(s[i]-48);
        else{
            if(ops.size()==0) ops.push(s[i]);
            else if(p(s[i])>p(ops.top())) ops.push(s[i]);
            else{
                while(ops.size()!=0 && p(ops.top())>=p(s[i])){
                    int v1=st.top();st.pop();int v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
                    ans=e(v2,c,v1);
                    st.push(ans);
                }
                ops.push(s[i]);
            }

        }
       

    } 
    while(ops.size()){
            int v1=st.top();st.pop();int v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
            ans=e(v2,c,v1);
            st.push(ans);
        }
        cout<<st.top();
	return 0;
}
