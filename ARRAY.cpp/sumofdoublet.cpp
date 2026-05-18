#include<iostream>
#include<vector>
using namespace std;

int main() {
	int n;cin>>n;vector<int> v;
    for(int i=0;i<n;i++){
        int a;cin>>a;v.push_back(a);
    }
    int target,count=0;
    cin>>target;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]+v[j]==target){
                count++;
                cout<<v[i]<<" "<<v[j]<<" ";
            }
        }
    }
    if(count==0){
        cout<<"No pair found";
    }
	return 0;
}