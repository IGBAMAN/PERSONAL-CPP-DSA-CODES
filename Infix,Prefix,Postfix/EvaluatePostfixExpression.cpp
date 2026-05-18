#include<iostream>
#include<stack>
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
   string s="93/9-9*";stack<int> st;int v1,v2;
   for(int i=0;i<s.size();i++){
      if(s[i]>=48 && s[i]<=57) st.push(s[i]-48);
      else{
         v1=st.top();st.pop();v2=st.top();st.pop();st.push(eval(v2,s[i],v1));
      }

   }
   cout<<st.top();



}
//evaluatin post fix expression for multidigit no
// #include<iostream>
// #include<stack>
// using namespace std;
// int eval(int v1,char c,int v2){
//    switch(c){
//       case '*':
//       return v1*v2;
//       case '/':
//       return v1/v2;
//       case '+':
//       return v1+v2;
//       case '-':
//       return v1-v2;
//    }
//    return 0;
// }
// int main(){
//    string s;getline(cin,s);
//    stack<int> st;int v1,v2;
//    for(int i=0;i<s.size();i++){
//     if(s[i]==' ') continue;
//       if(s[i]>=48 && s[i]<=57){
//           int a=0;
//           while(s[i]!=' '){
//             a*=10;a+=s[i]-48;i++;
//           }
//           st.push(a);
//       } 
//       else{
//          v1=st.top();st.pop();v2=st.top();st.pop();st.push(eval(v2,s[i],v1));
//       }

//    }
//    cout<<st.top();



// }