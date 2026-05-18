#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void perm(string &s,int idx){
    if(idx==s.size()-1){
        cout<<s<<" ";return;
    }unordered_map<char ,int> m;
    for(int i=idx;i<s.size();i++){
        if(m.count(s[i])) continue; //neglecting cases for a same character for which the permutations have already been calculated(pruning)
        m[s[i]]++;
        swap(s[idx],s[i]);
        perm(s,idx+1);
        swap(s[idx],s[i]);
    }
}
int main(){
    string s;getline(cin,s);
    perm(s,0);
}