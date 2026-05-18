#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(9);
    s.insert(8);
    s.insert(1);
    s.insert(4);
    s.insert(8);
    s.insert(5);
    s.insert(9);
    s.insert(8);
    s.insert(1);
    s.insert(4);
    s.insert(8);
    s.insert(5);
    
    int target=5;
    //printing all ele
    for(int ele:s) cout<<ele<<" ";
    //finding a element
    if(s.find(target)!=s.end()){
        cout<<"it exists";
    }
    else cout<<"doesn't exists";
    cout<<s.size(); //5
}
