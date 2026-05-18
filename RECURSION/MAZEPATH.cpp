#include<iostream>
using namespace std;
int maze(int endr,int endc,int str=1,int stc=1){
    if(str==endr && stc==endc) return 1;
    if(str>endr ||stc>endc ) return 0;
    int rightways=maze(endr,endc,str,stc+1);
    int downways=maze(endr,endc,str+1,stc);
    return rightways+downways;

}
//print the actual paths
void printpath(int endr,int endc,int str,int stc,string s){
    if(str==endr && stc==endc) cout<<s<<endl;
    if(str>endr ||stc>endc) return;
    printpath(endr,endc,str,stc+1,s+"R");
    printpath(endr,endc,str+1,stc,s+'D');
}

//with only two parameters
int optmaze(int m,int n){
    if(m==1 && n==1) return 1;
    if(m<1 ||n<1) return 0;
    int rightways=optmaze(m,n-1);
    int downways=optmaze(m-1,n);
    return rightways+downways;

}
void optprintpth(int m,int n,string s){
    if(m==1 && n==1) cout<<s<<endl;
    if(m<1 || n<1) return;
    optprintpth(m,n-1,s+'R');
    optprintpth(m-1,n,s+'D');

}
int main(){
    cout<<optmaze(3,4)<<endl;optprintpth(3,3,"");
}