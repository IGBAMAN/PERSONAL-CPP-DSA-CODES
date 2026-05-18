#include<iostream>
#include<string>
using namespace std;
    void helper(string s,string &ans,int k){
        if(s.size()==1){
            ans+=s[0];
            return;
        }
        int n=s.size(); 
        int fac=1;
        for(int i=2;i<=n-1;i++){ 
            fac*=i;
        }                  //do the dry run!!!!!!
        int idx=k/fac;     // first we are finding the first char of the permutation on that order and then decresing the size and jumping on next char
        if(k%fac==0) idx--; // if fac=2, and order is 4 then idx will be 2 which should be third part ie starting from 3  for 123 string so minus 1
        ans+=s[idx];
        string left=s.substr(0,idx);
        string right=s.substr(idx+1);
        s=left+right; //deleting that char taken in ans from original string
        if(k%fac==0) k=fac; //to find the order for the next call updated for new size of string if order 12 for 1234 then order will be fac as k is divisible by fac
        else k=k%fac;
        helper(s,ans,k);


    }
int main(){
    int n,k;cin>>n>>k;
        string s="";
        for(int i=1;i<=n;i++){
            s+=to_string(i);
        }
        string ans="";
        helper(s,ans,k);
        cout<<ans;
        

}