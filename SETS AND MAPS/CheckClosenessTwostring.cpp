#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<unordered_map>
using namespace std;
bool closeStrings(string s1, string s2) {
    if(s1.size()!=s2.size()) return false;
    unordered_map<char,int> MapFreq1;
    unordered_map<char,int> MapFreq2;
    for(int i=0;i<s1.size();i++){
        MapFreq1[s1[i]]++; //freq and char mapped in s1
        MapFreq2[s2[i]]++; //freq and char mapped in s2
    }

    // making two hash maps and mapping freq's of char with their occurence and comparing it for its equality
    // cause to make s2 same as s1 a char currently may not have that occurence but can be swapped if the other char
    // have that occurence
    unordered_map<int,int> h1;
    unordered_map<int,int> h2;
    for(auto i:MapFreq1){
        char c=i.first;
        if(MapFreq2.find(c)==MapFreq2.end()) return false; //checking whether different character exists
        h1[MapFreq1[c]]++;  // map of char freq and its occurence
        h2[MapFreq2[c]]++;
    }
    for(auto i:h1){
        int charFreq=i.first;
        if(h2.find(charFreq)!=h2.end()){
            if(h2[charFreq]!=h1[charFreq]) return false;
        }
        else return false;
    }
    return true;



    
}
int main(){
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    if(closeStrings(s1,s2)) cout<<"true";
    else cout<<"false";


    
}