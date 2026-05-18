#include <iostream>
#include<vector>
int main()
{
    int n;cin>>n;vector<int> v;
    for(int i=1;i<=n;i++){
        v.push_back(n/i);
    }
    bool flag=false;
    for(int i=0;i<v.size();i++){
        if(v[i]==2||v[i]==3||v[i]==5) flag=true;
        else{
            cout<<"false";
            break;
        }
    }
    if(flag) cout<<"true";
    return 0;
}