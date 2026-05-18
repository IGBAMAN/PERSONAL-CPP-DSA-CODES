#include <iostream>
#include<string>
#include<sstream>
#include<algorithm>
using namespace std;

int main() {
    string str;cin>>str;
    string a;a=str[0];
    int c=stoi(a);
    for(int i=1;i<str.size();i++){
        string b;b=str[i];
        if(stoi(b)>c){
            c=stoi(b);
        }

    }
    int x=stoi(a);
    for(int i=1;i<str.size();i++){
        string b;b=str[i];
        if(stoi(b)>x){
            x=stoi(b);
        }
        if(x==c){
            cout<<i;
            break;
        }

    }
	return 0;
}