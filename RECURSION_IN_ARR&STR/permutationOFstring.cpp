#include<iostream>
#include<string>
using namespace std;
void perm(string s,string ans){
    if(s.size()==0){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<s.size();i++){//variable calls depending on the length of the string
        char c=s[i];
        string leftstr=s.substr(0,i);
        string rightstr=s.substr(i+1);
        perm(leftstr+rightstr,ans+c);//adding the idx char in ans and adding string in original except that char
    }
   

}
int main(){
    string s="abc";
    perm(s,"");

}