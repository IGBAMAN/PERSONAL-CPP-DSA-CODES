#include<iostream>
#include<vector>
using namespace std;
void sub(int arr[],vector<int> v,int idx,int k,int n){
    if(idx==n){
        if(v.size()==k){
            for(int j=0;j<v.size();j++){
                  cout<<v[j]<<" ";
            }cout<<endl;   
        }
        
        return;
    }
    if(v.size()+n-idx<k) return;
    sub(arr,v,idx+1,k,n);
    v.push_back(arr[idx]);
    sub(arr,v,idx+1,k,n);
   

}
int main(){
    int arr[]={1,2,3,4};vector<int> v;sub(arr,v,0,3,4);
   
}
    
