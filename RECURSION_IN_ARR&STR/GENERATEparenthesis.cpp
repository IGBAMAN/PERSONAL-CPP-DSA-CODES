#include<iostream>
#include<vector>
#include<string>
using namespace std;
void gen(int n,string s,int op,int cl){
    if(s.size()==2*n){
        for(int i=0;i<s.size();i++){
            cout<<s[i];
        }
        cout<<endl;
        return;
    }
    if(op+1<=n)gen(n,s+'(',op+1,cl);
    if(op>cl){
        gen(n,s+')',op,cl+1);
    }
    else return;





}
int main(){
    int n;cin>>n;
    gen(n,"",0,0);
}