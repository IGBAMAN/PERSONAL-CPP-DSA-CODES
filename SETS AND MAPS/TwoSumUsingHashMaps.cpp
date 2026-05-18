#include <iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void twoSum(vector<int>& nums, int target) {
    unordered_map <int,int> s;
    for(int i=0;i<nums.size();i++){
        int a=target-nums[i];
        if(s.find(a)!=s.end()){
            cout<<s[a]<<" "<<i<<endl;
        }
        else
        s.insert({nums[i],i});
    }
    
}

int main() {
	int n,k;cin>>n;vector<int> arr(n);for(int i=0;i<n;i++) cin>>arr[i];cin>>k;
    twoSum(arr,k);
	return 0;
}
