#include<iostream>
#include<string>
using namespace  std; //T.C for calculating substr is O(n)
void permutations(string input,string ans);
int main(){
    string s;getline(cin,s);
    permutations(s,"");

}
void permutations(string input,string ans){
    if(input.size()==0) cout<<ans<<" ";
    for(int i=0;i<input.size();i++){
        permutations(input.substr(0,i)+input.substr(i+1),ans+input[i]);
    }
}