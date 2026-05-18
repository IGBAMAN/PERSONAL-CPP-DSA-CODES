//never use the updated value assuming it never changed
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<vector<int>> ans;
void combinationSum(vector<int> &arr,int idx,int sum,vector<int> &t){
    if(idx==arr.size()) return;
     if(arr[idx]==sum){
        t.push_back(arr[idx]);
        ans.push_back(t);
        t.pop_back();
        return;
        
    }
    if(arr[idx]<sum){ //if element needs to be picked 
        t.push_back(arr[idx]);
        combinationSum(arr,idx+1,sum-arr[idx],t);
        t.pop_back();
    }
   
    //avoiding the element
    //to avoid the repeated combinations 
    int i=idx+1;
    while(i<arr.size() && arr[i]==arr[i-1]) i++;
    combinationSum(arr,i,sum,t);  //this is combine case for when elements need not be picked and current element < target
    
    
}
int main(){
    vector<int> arr={1,5,2,1,4,6,8};sort(arr.begin(),arr.end());
    vector<int> t;
    combinationSum(arr,0,10,t);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++) cout<<ans[i][j]<<" ";
        cout<<endl;
    }

}