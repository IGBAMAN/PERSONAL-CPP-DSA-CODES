#include<iostream>
#include<vector>
using namespace std;
int numSubarrayProductLessThanK(vector<int>& nums, int k) {
    if(k<=1) return 0;
    int count=0,j=0,i=0,prod=1;
    while(j<nums.size()){
        prod*=nums[j];
        while(prod>=k){
            count+=j-i;prod/=nums[i];i++;
        }
        j++;
    }
    while(prod<k &&i<nums.size()){
        count+=j-i;i++;
    }
    return count;
}
int main(){
    int n,k;cin>>n;vector<int> arr(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>k;
    cout<<numSubarrayProductLessThanK(arr,k);


}