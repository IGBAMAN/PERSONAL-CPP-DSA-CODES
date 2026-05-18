#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
void sieve(vector<bool> &s,int n){
    for(int i=2;i<=sqrt(n);i++){
        for(int j=i*2;j<n;j+=i){
            s[j]=0;
        }
    }
}
int countPrimes(int n) {
    int count=0;
    if(n<=2) return 0;
    vector<bool> v(n,1);
    sieve(v,n);
    for(int i=2;i<=n;i+=2){
        if(v[i-1]==1) count++;
    }
    return count;
}
int main(){
    int n;cin>>n;cout<<countPrimes(n);

}
//T.C is O(n*log(log(sqrt(n))))