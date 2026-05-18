#include<iostream>
#include<string>
using namespace std;
void sub(string s,string n){
    if(s.size()==0){
        cout<<n<<" ";
        return;

    }
    sub(s.substr(1),n+s[0]);
    sub(s.substr(1),n);
    

}
//using indexing
void subidx(string s,string n,int idx){
    if(idx==s.size()){
        cout<<n<<" ";
        return;
    }
    subidx(s,n+s[idx],idx+1);
    subidx(s,n,idx+1);



}
int main(){
    string s;getline(cin,s);subidx(s,"",0);
}