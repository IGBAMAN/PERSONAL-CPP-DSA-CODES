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
   string s="(4*7-1/6-8+7)*9/2-1";
   cout<<(4*7-1/6-8+7)*9/2-1<<endl;
   stack<int> st;stack<char>ops;int v1,v2,ans;
   for(int i=0;i<s.size();i++){
      if(s[i]>=48 && s[i]<=57) st.push(s[i]-48);
      else{//if it is not digit
         if (ops.size()==0){ //if ops is empty or precdence if higher than the existing operations then push in the stack
            ops.push(s[i]);
         }
         else if(s[i]=='(' || ops.top()=='(') ops.push(s[i]);
         else if(s[i]==')'){ //runs until open bracket is found and at last removing open bracket
            while(ops.top()!='('){
               v2=st.top();
               st.pop();
               v1=st.top();
               st.pop();
               ans=eval(v1,ops.top(),v2);
               ops.pop();
               st.push(ans);
            }
            ops.pop();
         }
         else if(p(s[i])>p(ops.top())) ops.push(s[i]); //written here after checking open brackets and using else if so it doesn't check priority of brackets
         else{ //if precedence is lower than the existing opeartor then evalute the higher prior and then moving to low prior
            while(ops.size()!=0 && ops.top()!='(' && p(ops.top())>=p(s[i])){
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
//for multiple digits
// #include <iostream>
// #include<string>
// #include<stack>
// using namespace std;
// int p(char c){
//    if(c=='*' || c=='/') return 2;
//    else return 1;
// }
// int e(int v1,char c,int v2){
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
// int main() {
//     string s;getline(cin ,s);stack<int> st;stack<char> ops;
//     for(int i=0;i<s.size();i++){
//         if(s[i]==' ') continue;
//         else if(isdigit(s[i])){
//             int a=0;
//            while(i<s.size() && isdigit(s[i])){
//                 a*=10;a+=s[i]-48;i++;
//             }i--; st.push(a);
//         }
        
//         else{
//             if(ops.size()==0) ops.push(s[i]);
//             else if(s[i]=='(' || ops.top()=='(') ops.push(s[i]);
//             else if(s[i]==')'){
//                 while(ops.top()!='('){
//                     int v1=st.top();
//                     st.pop();
//                     int v2=st.top(),ans;
//                     st.pop();char c=ops.top();ops.pop();
//                     ans=e(v2,c,v1);
//                     st.push(ans);
//                 }
//                 ops.pop();
//             }
//             else if(p(s[i])>p(ops.top())) ops.push(s[i]);
//             else{
//                 while(ops.size()!=0 && ops.top()!='(' && p(ops.top())>=p(s[i])){
//                     int v1=st.top();st.pop();int v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
//                     ans=e(v2,c,v1);
//                     st.push(ans);
//                 }
//                 ops.push(s[i]);
//             }

//         }
       

//     } 
//     while(ops.size()){
//             int v1=st.top();st.pop();int v2=st.top(),ans;st.pop();char c=ops.top();ops.pop();
//             ans=e(v2,c,v1);
//             st.push(ans);
//         }
//         cout<<st.top();
// 	return 0;
// }
