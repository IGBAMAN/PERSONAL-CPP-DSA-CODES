#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;
void isAnagram(string s, string t) {
    if(s.size()!=t.size()){
        cout<< "false";return;
    }
    unordered_map<char,int> mp1,mp2;
    for(int i=0;i<s.size();i++){
        mp1[s[i]]++;
    }
    // for(int i=0;i<t.size();i++){
    //     mp2[t[i]]++;
    // }
    // for(auto i:mp1){
    //     if(mp2.find(i.first)!=mp2.end()){
    //         if(mp1[i.first]!=mp2[i.first])return false;
    //     }
    //     else return false;
        
    // }
    for(int i=0;i<t.size();i++){
        if(mp1.find(t[i])!=mp1.end()){
            mp1[t[i]]--;
            if(mp1[t[i]]==0) mp1.erase(t[i]);
        }
        else{
            cout<< "false";return;
        }
    }
    if(mp1.size()>0){
        cout<< "false";return;
    }
    cout<< "true";
}
int main(){
    string s,s1;cin>>s>>s1;
    isAnagram(s,s1);
}