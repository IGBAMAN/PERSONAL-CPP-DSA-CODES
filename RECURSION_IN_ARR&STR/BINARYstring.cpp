#include<iostream> 
using namespace std;
void binarystr(int n,string s){
    if(s.size()==n){
        cout<<s<<endl;
        return;
    }
    //0
    binarystr(n,s+'0');
    //avoiding consecutive 1's
    if(s.size()==0 || s[s.size()-1]!='1'){
        binarystr(n,s+'1');
    }
}
int main(){
    int n;cin>>n;
    binarystr(n,"");
}