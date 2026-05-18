#include <iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int rev(int n){
        int a=0;
        while(n){
            a*=10;
            a+=n%10;n/=10;
        }
        return a;
}
int countNicePairs(vector<int>& nums) {
    long long a=0,x;unordered_map<int,int> s;
    for(int  i=0;i<nums.size();i++){
        x=(nums[i]-rev(nums[i]));
        if(s.find(x)!=s.end()){
            a+=s[x];
            s[x]++;
            
        }
        else s[x]++;


    }
    return a%1000000007;
}
int main(){
    int n;cin>>n;vector<int> arr(n);for(int i=0;i<n;i++) cin>>arr[i];
    cout<<countNicePairs(arr);


}