#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;cin>>n;
    //not in systematic order
    // for(int i=1;i<=sqrt(n);i++){
    //     if(n%i==0){
    //         cout<<i<<" ";
    //         if(i!=n/i) cout<<n/i<<" "; //in perfecct sqaures both th factors are same to avoid it 
    //     }

    // }
    //in systematic order
    for(int i=1;i<sqrt(n);i++){
        if(n%i==0) cout<<i<<" ";
    }
    for(int i=sqrt(n);i>=1;i--){
        if(n%(n/i)==0) cout<<(n/i)<<" ";
    }
}