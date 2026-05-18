#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int longestOnes(vector<int>& nums, int k) {
    int flip=0,i=0,j=0,len=-1,maxlen=INT_MIN;
    while(j<nums.size()){
        if(nums[j]==1) j++;
        else{
            if(flip<k){
                flip++;j++;
            }
            else{
                len=j-i;maxlen=max(len,maxlen);
                while(nums[i]==1) i++; //i is on zero element 
                i++;j++;
                
            }
        }
    }
    len= j-i;maxlen=max(maxlen,len);
    return maxlen;
    
}
int main(){
    int n;cin>>n;vector<int> nums(n,0);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int k;cin>>k;cout<<longestOnes(nums,k);

}