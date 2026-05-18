#include<iostream>
#include<stack>
#include<string>
#include<algorithm>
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
   string s;getline(cin,s);stack<int> st;int v1,v2;
   for(int i=s.size()-1;i>=0;i--){
       if(s[i]==' ') continue;
      else if(s[i]>=48 && s[i]<=57){
          int a=s[i]-48;int y=10;
          while(s[i]!=' '){
            i--;
            a=(s[i]-48)*y+a;y*=10;
          }
          cout<<a<<" ";
          st.push(a);
      } 
      else{
         v2=st.top();st.pop();v1=st.top();st.pop();st.push(eval(v2,s[i],v1));
      }
    

   }cout<<st.top();



}
