#include<iostream>
#include<cmath>
#include<climits>
using namespace std;
int main(){
    int n;cin>>n;bool flag=true;
    for(int i=2;i<=sqrt(n);i++){ //instead of O(N) now it is opt to O(sqrt(N))
        if(n%i==0){
            flag=false;break;
        }
    }
    if(flag) cout<<"yes";
    else cout<<"no";


}
