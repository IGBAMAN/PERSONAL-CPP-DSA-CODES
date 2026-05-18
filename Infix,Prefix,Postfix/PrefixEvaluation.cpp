#include<iostream>
#include<stack>
#include<string>
using namespace std;
int eval(int v1,char c,int v2){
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
int main(){
   string s="-4*/625";stack<int> st;int v1,v2;
   for(int i=s.size()-1;i>=0;i--){
      if(s[i]>=48 && s[i]<=57) st.push(s[i]-48);
      else{
         v2=st.top();st.pop();v1=st.top();st.pop();st.push(eval(v2,s[i],v1));
      }

   }
   //prefix to infix conversion
//    stack<string> res;string x,y;
//    for(int i=s.size()-1;i>=0;i--){
//     if(s[i]>=48 && s[i]<=57) res.push(to_string(s[i]-48));
//     else{
//         x=res.top();res.pop();y=res.top();res.pop();res.push(x+s[i]+y);
//     }

//    }
//    cout<<st.top()<<endl;
//    cout<<res.top();
   //prefix to postfix conversion
   stack<string> res;string x,y;
   for(int i=s.size()-1;i>=0;i--){
    if(s[i]>=48 && s[i]<=57) res.push(to_string(s[i]-48));
    else{
        x=res.top();res.pop();y=res.top();res.pop();res.push(x+y+s[i]);
    }

   }
   cout<<st.top()<<endl;
   cout<<res.top();


}
