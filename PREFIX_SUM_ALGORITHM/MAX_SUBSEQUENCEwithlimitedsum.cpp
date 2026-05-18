#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr={4 ,5 ,2,1};vector<int> mxsum={3,10,21};int n=arr.size();int m=mxsum.size();vector<int> ans(m,0);
    //have to fing the max len of subsequence that could give sum value 
    //calcualitng prefix sum arr;
    sort(arr.begin(),arr.end());
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    //{1,5,10,20,26,37}
    //finding the appr len and updating in ans using binary search
    for(int i=0;i<m;i++){
        int len=0;int l=0,h=n-1;
        while(l<=h){
            int mid=(l+h)/2;
            if(mxsum[i]<arr[mid]) h=mid-1;
            else{
                len=mid+1;l=mid+1;
            }

        }
        ans[i]=len;
    }
    for(int i=0;i<m;i++){
        cout<<ans[i]<<" ";
    }



}