#include<iostream>
#include<vector>
using namespace std;
int test(vector<int> arr,int t,int l,int h){
    while(l<=h){
         int mid=(l+h)/2;
        if(arr[mid]==t){
                return arr[mid-1];
                break;

        }
        else if(arr[mid]>t) h=mid-1;
        else l=mid+1;   
    }
    return arr[h];



}
int main(){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> v;
    for(int i=1;i-1<n;i++){
        if(arr[i]!=arr[i-1]){
            v.push_back(arr[i-1]);
        }
    }
    int n1=v.size();
    int t;cin>>t;
    if(t>v[v.size()-1]) cout<<n;
    else cout<<test(v,t,0,n1);
}

