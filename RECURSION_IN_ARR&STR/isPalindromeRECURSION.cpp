#include<iostream>
#include<string>
using namespace std;
bool test(string s,int i,int j){
    if(i>j) return true;
    if(s[i]==s[j])  return test(s,i+1,j-1);
    else return false;

}
int main(){
    string s;getline(cin,s);
    cout<<test(s,0,s.size()-1);

}