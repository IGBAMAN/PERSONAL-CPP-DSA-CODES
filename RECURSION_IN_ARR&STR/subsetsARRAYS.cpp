#include<iostream>
#include<vector>
using namespace std;
void sub(int arr[],vector<int> v,int idx,int n){
    if(idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
        
    }
    sub(arr,v,idx+1,n);
    v.push_back(arr[idx]);
    sub(arr,v,idx+1,n);
   

}
int main(){
    int arr[]={1,2,3};vector<int> v;sub(arr,v,0,3);
}
    
