#include<bits/stdc++.h>
using namespace std;
class NumArray {
public:
    vector<int> st;int n;
    void BuildSegmentTree(vector<int>& nums,int i,int lo,int hi){
        int mid=(hi-lo)/2+lo;
        if(lo==hi){
            st[i]=nums[lo];
            return;
        }
        BuildSegmentTree(nums,2*i+1,lo,mid);  //nuilding left subtree first
        BuildSegmentTree(nums,2*i+2,mid+1,hi);  //building right subtree
        st[i]=st[2*i+1]+st[2*i+2];
    }
    NumArray(vector<int>& nums) {
        st.resize(nums.size()*4);n=nums.size();
        //building a tree based on sum of range
        BuildSegmentTree(nums,0,0,n-1);
        
    }int i1;
    void updateTree(int i,int val,int lo,int hi){
        int mid=(hi-lo)/2+lo;
        if(lo==hi && lo==i1){
           
            st[i]=val;
            return;
        }
        if(i1<=mid) updateTree(2*i+1,val,lo,mid);
        else updateTree(2*i+2,val,mid+1,hi);
        st[i]=st[2*i+1]+st[2*i+2];



    }
    int findSum(int i,int l,int r,int lo,int hi){
        if(l<=lo && r>=hi) return st[i];
        if(hi<l || r<lo) return 0;
        int mid=(hi-lo)/2+lo;
        int leftSum=findSum(2*i+1,l,r,lo,mid);
        int rightSum=findSum(2*i+2,l,r,mid+1,hi);
        return leftSum+rightSum;
    }
    
    void update(int index, int val) {
        i1=index;
        updateTree(0,val,0,n-1);
        
    }
    
    int sumRange(int left, int right) {
        return findSum(0,left,right,0,n-1);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */

int main(){
    NumArray arr();
}