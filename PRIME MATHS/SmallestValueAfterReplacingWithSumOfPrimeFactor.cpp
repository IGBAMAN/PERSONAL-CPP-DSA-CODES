#include<iostream>
#include<cmath>
using namespace std;
bool prime(int n){
    if(n==1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int smallestValue(int n) {
    if(prime(n)) return n;
    int sum=0;
    for(int i=1;i<sqrt(n);i++){
        if(n%i==0 && prime(i)){
            int m=n;
            while(m%i==0){ // to count for multiple occurences in that no of the prime factor
                sum+=i;  // ex in 8 2 has 3 occurence 
                m /=i; 
            }
        }
    }
    for(int i=sqrt(n);i>=1;i--){
        if(n%i==0 && prime(n/i)){
            int m=n;
            while(m%(n/i)==0){ //for multiple occurences in that no of the prime factor
                sum+=n/i;
                m /=(n/i);
            }
        }
    }
    if(sum==n) return n; //to avoid in infinte loop in case of 4
    return smallestValue(sum);
    
}
int main(){
    int n;cin>>n;
    cout<<smallestValue(n);

}
