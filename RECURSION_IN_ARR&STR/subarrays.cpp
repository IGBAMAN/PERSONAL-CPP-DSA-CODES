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
    if(v.size()==0){
        v.push_back(arr[idx]);
    }
    else if (arr[idx-1]==v[v.size()-1]){
        v.push_back(arr[idx]);
    }
    sub(arr,v,idx+1,n); 
   

}
int main(){
    int arr[]={1,2,3};vector<int> v;sub(arr,v,0,3);
}
//using iterations printing subarrays
// int main(){
// 	int arr[]={0,4,67,8};int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++){
//         for(int j=i;j<n;j++){
//             for(int k=i;k<=j;k++){
//                 cout<<arr[k]<<" ";
//             }    
//             cout<<endl;
            
//         }
//     }
// }  
 