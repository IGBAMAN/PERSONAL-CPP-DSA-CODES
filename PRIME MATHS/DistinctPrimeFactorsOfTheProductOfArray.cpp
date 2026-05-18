#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
void sieve(vector<bool> &s){
    int n=s.size();
    for(int i=2;i<=sqrt(n);i++){
        for(int j=i*2;j<=n;j+=i){
            s[j]=0;
        }
    }
}
int distinctPrimeFactors(vector<int>& nums) {
    //first finding the max element in the nums
    int n=nums.size();int mx=-1;
    for(int i=0;i<n;i++){
        if(mx<nums[i]) mx=nums[i];
    }
    //using sieve to find the prime no's less than max element as all the  prime fact of other elemnt will lie in it
    vector<bool> s(mx+1,1);
    sieve(s);
    //after marking the primes storing them in primes vector by value
    vector<int> primes;
    for(int i=2;i<=mx;i++){
        if(s[i]==1) primes.push_back(i);
    }
    //marking the relevant prime no's in another vector taken  that are divisibile by the elements the nums 
    vector<int> taken(primes.size(),0);
    for(int ele:nums){
        for(int i=0;i<primes.size();i++){
            if(ele<primes[i]) break;
            else if(ele%primes[i]==0) taken[i]=1;
        }
    }
    int count=0;
    for(int ele:taken){
        if(ele==1) count++;
    }
    return count;
    
}
int main(){
    int n;cin>>n;vector<int> v(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<distinctPrimeFactors(v);

}