#include<iostream>
#include<vector>
using namespace std;
int maxSatisfied(vector<int>& c, vector<int>& g, int m) {
    int prev=0,s=0;int n=c.size();int idx=0;
    for(int i=0;i<m;i++){
        prev+=c[i]*g[i];
    } 
    int k=1,j=m;int mx=prev;
    while(j<n){
        int curr=prev-(g[k-1]*c[k-1])+g[j]*c[j];
        if(mx<curr){
            mx=curr;idx=k;
        }
        prev=curr;
        j++;k++;
    }
    for(int i=0;i<n;i++){
        if(i>=idx && i<idx+m) s+=c[i];
        else if (g[i]==0) s+=c[i];
    }
    return s;
    
}
int main(){
    int n;cin>>n;int c[n];int g[n];
    //customer array
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
    vector<int> customer(c,c+n);
    //grumpy array
    for(int i=0;i<n;i++){
        cin>>g[i];
    }
    vector<int> grumpy(g,g+n);
    int k;cin>>k;cout<<maxSatisfied(customer,grumpy,k);

}