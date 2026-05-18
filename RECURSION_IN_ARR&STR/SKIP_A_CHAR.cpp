#include<iostream>
#include<string>
using namespace std;
string e="";
void rmv(string s,char a){
    if(s.length()==0){
        cout<<e;
        return;
    }
    if(s[0]!=a){
        e+=s[0];
        rmv(s.substr(1),a);
    }
    else rmv(s.substr(1),a);
    
}

//using index
void optrmv(string s,char a,int j=0){
    if(j==s.length()){
        cout<<e;
        return;
    }
    if(s[j]!=a){
        e+=s[j];
        optrmv(s,a,j+1);
    }
    else optrmv(s,a,j+1);
    
}
int main(){
    string s;char a;cin>>s>>a;
    optrmv(s,a);
}