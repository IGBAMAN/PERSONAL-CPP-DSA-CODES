#include<bits/stdc++.h>
using namespace std;
class NumArray {
public:
    vector<int> st;int n;vector<int> lazy;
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
        st.resize(nums.size()*4);lazy.resize(nums.size()*4,0);n=nums.size();
        //building a tree based on sum of range
        BuildSegmentTree(nums,0,0,n-1);
        
    }int i1;
    int findSum(int i,int l,int r,int lo,int hi){
        //check for pending updates in lazy
        if(lazy[i]!=0){
            st[i]+=(hi-lo+1)*lazy[i];
            if(lo!=hi) {
                lazy[2*i+1]+=lazy[i];
                lazy[2*i+2]+=lazy[i];   
            }
            lazy[i]=0;
        }
        if(l<=lo && r>=hi) return st[i];
        if(hi<l || r<lo) return 0;
        int mid=(hi-lo)/2+lo;
        int leftSum=findSum(2*i+1,l,r,lo,mid);
        int rightSum=findSum(2*i+2,l,r,mid+1,hi);
        return leftSum+rightSum;
    }
    
    void updateRange(int i,int l,int r, int val,int lo,int hi) {
         //check for pending updates in lazy
        if(lazy[i]!=0){
            st[i]+=(hi-lo+1)*lazy[i];
            
            if(lo!=hi){
                lazy[2*i+1]+=lazy[i];
                lazy[2*i+2]+=lazy[i];   
            }
            lazy[i]=0;
        }
        if(l>hi || r<lo) return;
        if(l<=lo && r>=hi){
            st[i]+=(hi-lo+1)*val; //updtaing the current node 
            if(lo!=hi) {  //propogating the updation to other nodes which will be updated later on 
                lazy[2*i+1]=val;
                lazy[2*i+2]=val;   
            }
            return;
        }
        int mid=(hi-lo)/2+lo;
        updateRange(2*i+1,l,r,val,lo,mid);
        updateRange(2*i+2,l,r,val,mid+1,hi);
        st[i] = st[2*i+1] + st[2*i+2];
        


     
        
    }
    void update(int l, int r,int val){
        updateRange(0,l,r,val,0,n-1);

    }
    
    int sumRange(int left, int right) {
        return findSum(0,left,right,0,n-1);
    }
};
int main(){
    vector<int> arr={1,2,3,4};
    NumArray s= NumArray(arr);
    s.update(0,1,5);
    cout<<s.sumRange(0,3)<<endl;
    s.update(0,1,9);
    cout<<s.sumRange(0,1);



}