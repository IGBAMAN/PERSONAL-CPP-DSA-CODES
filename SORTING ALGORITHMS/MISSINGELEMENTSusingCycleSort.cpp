#include <iostream>
#include<vector>
using namespace std;vector<int> v;
    vector<int> findDisappearedNumbers(vector<int>& arr) {
        int i=0;
        while(i<arr.size()){
            if(arr[i]==arr[arr[i]-1]) i++;//if already on correct idx or it is a duplicate ele
            else if(arr[i]!=i+1){
                
                swap(arr[i],arr[arr[i]-1]);
                
            }
        }
        for(int i=0;i<arr.size();i++){
            if(arr[i]!=i+1) v.push_back(i+1);
        }
        return v;
        
    }

int main() {
    int n;cin>>n;
    vector<int> arr(n,0);
    for(int i=0;i<n;i++){
        int a;cin>>a;
        arr[i]=a;
    }
    findDisappearedNumbers(arr);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
	
	return 0;
}