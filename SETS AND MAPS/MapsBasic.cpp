#include<iostream>
#include<unordered_map>
#include<unordered_set>
using namespace std;
typedef  pair<int,int> pi;
int main(){
    pi p;
    unordered_map<string,int> mp;
    //ways of insertion
    // mp[1]=50;
    mp.insert({"kfnfhk",50});
    mp["dbdhffh"]=90;
    for(pair<string,int> i:mp){
        cout<<i.first<<" "<<i.second<<endl;
    }
    mp.erase("dbdhffh"); //to remove a pair use its key
    for(pair<string,int> i:mp){
        cout<<i.first<<" "<<i.second;
    }



}