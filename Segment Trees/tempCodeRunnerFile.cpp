#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;int arr[n];for(int i=0;i<n;i++) cin>>arr[i];int ans=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=pow(2,arr[j]);
            if((sum & (sum-1))==0) ans++;
            
        }
    }
    cout<<ans;
}