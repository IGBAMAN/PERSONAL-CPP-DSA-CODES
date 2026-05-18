#include<iostream>
#include<string>
#include<stack>
using namespace std;
//could not be done with stoi as the string could not be stored in the integer and if stoi is directly stored then only the first no before operator  will be stored
int p(char c){
   if(c=='*' || c=='/') return 2;
   else return 1;
}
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
   string s="7/4*8*9-5";
   stack<int> st;stack<char>ops;int v1,v2,ans;
   for(int i=0;i<s.size();i++){
      if(s[i]>=48 && s[i]<=57) st.push(s[i]-48);
      else{//if it is not digit
         if (ops.size()==0 ||p(s[i])>p(ops.top())){ //if ops is empty or precdence if higher than the existing operations then push in the stack
            ops.push(s[i]);
         }
         else{ //if precedence is lower than the existing opeartor then evalute the higher prior and then moving to low prior
            while(ops.size()!=0 && p(ops.top())>=p(s[i])){
               v2=st.top();
               st.pop();
               v1=st.top();
               st.pop();
               ans=eval(v1,ops.top(),v2);
               ops.pop();
               st.push(ans);
            }
            ops.push(s[i]);
         }
         
      }
      

   } //evaluating all the remaining opearator until the size of operator is zero or the size of the st is 1 ie dinal ans itself 
   while(ops.size()){
      v2=st.top();st.pop();v1=st.top();st.pop();ans=eval(v1,ops.top(),v2);ops.pop();st.push(ans);
   }
   cout<<st.top();


}