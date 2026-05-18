#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int n1;cin>>n1;vector<int> v(n1);for(int i=0;i<n1;i++) cin>>v[i];int prod=1;
    int n=0,z=0,p=0;int largeNeg=INT_MIN;
    for(int i=0;i<n1;i++){
        if(v[i]<0){
            n++;prod*=v[i];
            largeNeg=max(largeNeg,v[i]);

        }
        else if(v[i]>0){
            p++;prod*=v[i];
        }
        else z++;
    }
    if(n==0){
        if(z>0) cout<<0;
        else{
            auto i=min_element(v.begin(),v.end());
            cout<<*i;
        }
    }
    else{
        if(n%2){
            cout<<prod;
        }
        else{
            cout<<prod/largeNeg;

        }
    }

}