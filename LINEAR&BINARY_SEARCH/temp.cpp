#include <iostream>
using namespace std;

int main() {
	int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int l=0;int h=n-1;
    while(l<=h){
        int mid=(l+h)/2;
        if(arr[mid]==mid) l=mid+1;
        else{
            int ans=mid;
            h=mid-1;
        }
    }
    cout<<ans;
	return 0;
}