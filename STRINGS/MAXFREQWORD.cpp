#include <iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
int main() {
    string a;getline(cin,a);
    stringstream ss(a);
    string temp;vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    int max=0,c=1;sort(v.begin(),v.end());
    for(int i=1;i<v.size();i++ ){
        if(v[i]==v[i-1]) c++;
        else{
           if(max<c) max=c;
           c=1;
        }
        
        
    }
    c=1;
    for(int i=1;i<v.size();i++ ){
        if(v[i]==v[i-1]) c++;
        else c=1;
        if(c==max){
            cout<<v[i];
        }
    }
    cout<<max;   

    
}
