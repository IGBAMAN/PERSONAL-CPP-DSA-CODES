#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int minSubArrayLen(int t, vector<int>& nums) {
    int i=0,j=0,minlen=INT_MAX;int sum=0;int len;
    while(j<nums.size()){
        sum+=nums[j];
        while(sum>=t){
            len=j-i+1;sum-=nums[i];i++;
            if(len<minlen) minlen=len;
        }
        j++;
    }
    if(minlen<=nums.size()) return minlen;
    else return 0;
    
}
int main(){
    int n,k;cin>>n;vector<int> v(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cin>>k;cout<<minSubArrayLen(k,v);
}
//T.C O(n)
//total  no of ops<2*n;
