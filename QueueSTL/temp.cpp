#include <iostream>
#include<vector>
#include<deque>
using namespace std;

int main() {
	int n,k;cin>>n;int arr[n];
    deque<int> d;
    vector<int> ans;
    for(int i=0;i<n;i++) cin>>arr[i];
    cin>>k;
    for(int i=0;i<n;i++){
        while(d.size()!=0 && arr[i]>arr[d.back()]) d.pop_back();
        d.push_back(i);
        if(i+1>=k){
            while(d.front()<i-k+1) d.pop_front();
            ans.push_back(arr[d.front()]); 
        }
        
    }
    for(int ele:ans) cout<<ele<<" ";

    
	return 0;
}
