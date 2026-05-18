#include <iostream>
#include<string>
#include<sstream>
#include<algorithm>
using namespace std;

int main() {
    string str;cin>>str;
    int max=-1,index=-1;
    for(int i=0;i<str.size();i++){
        if(max<str[i]){
            max=str[i];
            index=i;
        }
    }
    cout<<max-48<<" "<<index;
    
}