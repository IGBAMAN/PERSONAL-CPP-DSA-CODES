#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> ans;
    unordered_map<string,vector<string>> m;
    for(string i:strs){
        string str=i;sort(i.begin(),i.end());
        if(m.find(i)!=m.end()){
            (m[i]).push_back(str);
        }
        else{
            vector<string> temp;
            temp.push_back(str);
            m[i]=temp;
        }

    }
    for(auto i:m){
        for(string j:i.second) cout<<j<<" ";
        cout<<endl; 
    }
    return ans;
    
}
int main(){
    vector<string> st={"vat","sale","seal","pan","atv","key","nap"};
    groupAnagrams(st);

}