#include <iostream>
using namespace std;

int main() {
	int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }int i,j;
    for(i=0,j=n-1;i<j;i++,j--){
        cout<<arr[i]<<" ";
        cout<<arr[j]<<" ";
    }
    if(n%2!=0) cout<<arr[i];
	return 0;
}