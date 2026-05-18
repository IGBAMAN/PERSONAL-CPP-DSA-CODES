#include <iostream>
#include<vector>
using namespace std;
int findDuplicate(vector<int>& arr) {
    int n=arr.size();int i=0;
    while(i<n){
        if(arr[i]!=i){
            swap(arr[i],arr[arr[i]]);
            if (arr[0]==arr[arr[i]]) return arr[0];
        }
        else i++;
    }
    return arr[0];
}

int main() {
	int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> ar1(arr,arr+n);
    cout<<findDuplicate(ar1);
	return 0;
}