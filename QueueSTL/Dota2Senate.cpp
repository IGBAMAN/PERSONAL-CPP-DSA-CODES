#include<iostream>
#include<deque>
#include<vector>
using namespace std;
int main(){
    string s="RD";
    deque<int> v;
    deque<int> rad,dire;
    for(int i=0;i<s.size();i++){
        v.push_back(i);
        if(s[i]=='R') rad.push_back(i);
        else dire.push_back(i);
    }
        while(v.size()>1){
            if(dire.size()==0 && rad.size()==0 ) break;
            if(v.front()==rad.front()){
                dire.pop_front();
                rad.push_back(rad.front());rad.pop_front();
            }
            else if(v.front()==dire.front()){
                rad.pop_front();
                dire.push_back(dire.front());dire.pop_front();
            }
            else v.pop_front();
            v.push_back(v.front());
            v.pop_front();
        }
    if(dire.size()!=0) cout<<"Dire won";
    else cout<<"radiant won";
}