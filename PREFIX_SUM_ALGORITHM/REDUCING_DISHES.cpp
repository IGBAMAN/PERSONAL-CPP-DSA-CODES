#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int maxSatisfaction(vector<int>& s) {
    int n=s.size();vector<int> suf(n,0);
    sort(s.begin(),s.end());
    if(s[n-1]<0) return 0;
    suf[n-1]=s[n-1];int idx=0;
    for(int i=n-2;i>=0;i--){
        suf[i]=suf[i+1]+s[i];
        if(suf[i]<0){
            idx=i+1;break;
        }
    }int a=0;
    for(int i=idx,j=0;i<n && j<=n-idx;j++,i++){
        a+=(s[i])*(j+1);
    }
    return a;
        
}
int main(){
    vector<int>arr={-8,-9,-1,0,5,7};
    cout<<maxSatisfaction(arr);
}