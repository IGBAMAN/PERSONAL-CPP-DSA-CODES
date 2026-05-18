#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> v;
    v={"fl","flower","float","flow"};
    sort(v.begin(),v.end());//first will sort on base of lexographic orderof ascii value and in flow and flower flower will preceed
    int n=v.size();
    string first=v[0],last=v[n-1];
    string s="";
    for(int i=0;i<first.size();i++){
        if(first[i]==last[i]) s+=first[i];
        else break;

    }
    cout<<s;


}