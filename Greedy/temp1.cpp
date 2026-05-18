#include<iostream>
#include<climits>
using namespace std;
int main(){
  int n,q,k;;cin>>n>>q;int arr[n+1];
  for(int i=1;i<=n;i++){
    cin>>arr[i];
  }
  while(q--){
    cin>>k;int i=1,a;int ans=INT_MAX;
    while(k--){
      cin>>a;
      for(i;i<a;i++){
        ans=min(ans,arr[i]);
      }
      i=a+1;
    }
    for(i ;i<=n;i++) ans=min(ans,arr[i]);
    cout<<ans<<endl;

  }
  
}