#include <iostream>
#include<string>
#include<stack>
using namespace std;
int p(char c){
   if(c=='*' || c=='/') return 2;
   else return 1;
}
string e(string v1,char c,string v2){
    return v1+v2+c;
   
}
int main() {
    string s;getline(cin ,s);stack<string> st;stack<char> ops;
    for(int i=0;i<s.size();i++){
        if(s[i]==' ') continue;
        else if(isdigit(s[i])){
            int a=0;
           while(i<s.size() && isdigit(s[i])){
                a*=10;a+=s[i]-48;i++;
            }i--; string str=to_string(a);st.push(str);
        }
        
        
        else{

            if (ops.size()==0){ //if ops is empty or precdence if higher than the existing operations then push in the stack
                ops.push(s[i]);
            }
            else if(s[i]=='(' || ops.top()=='(') ops.push(s[i]);
            else if(s[i]==')'){ //runs until open bracket is found and at last removing open bracket
                while(ops.top()!='('){
                    string v2=st.top();
                    st.pop();
                    string v1=st.top();
                    st.pop();
                    string ans=e(v1,ops.top(),v2);
                    ops.pop();
                    st.push(ans);
                }
                ops.pop();
            }
            else if(p(s[i])>p(ops.top())) ops.push(s[i]);
            else{
                while(ops.size()!=0 && ops.top()!='(' && p(ops.top())>=p(s[i])){
                    string v1=st.top();st.pop();string v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
                    ans=e(v2,c,v1);
                    st.push(ans);
                }
                ops.push(s[i]);
            }

        }
       

    } 
    while(ops.size()){
            string v1=st.top();st.pop();string v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
                    ans=e(v2,c,v1);
                    st.push(ans);
        }
        cout<<st.top();
        
	return 0;
}