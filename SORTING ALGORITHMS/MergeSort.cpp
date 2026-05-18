#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> arr1,vector<int> arr2,vector<int> &res){
    int n1=arr1.size(),n2=arr2.size();
    int i=0,j=0,k=0;
    while(i<n1 && j<n2){
        if(arr1[i]<arr2[j]){
            res[k]=(arr1[i]);
            i++;k++;
        }
        else{
            res[k]=(arr2[j]);
            j++;k++;
        }
    }
    if(i!=n1){
        for(int i1=i;i1<n1;i1++){
           res[k]=arr1[i1];k++;
           
        }
    }
    else if(j!=n2){
        for(int i1=j;i1<n2;i1++){
            res[k++]=arr2[i1];
           
        }
    }
}
void mergesort(vector<int>&arr){
    int n=arr.size();
    if(n==1) return;
    int n1=n/2,n2=n-n/2;
    vector<int> a(n1),b(n2);
    //copypaste arr in two arrays of size of n1  and n2
    for(int i=0;i<n1;i++){
        a[i]=arr[i];
    }
    for(int i=0;i<n2;i++){
        b[i]=arr[i+n1];
    }
    //recursion
    mergesort(a);
    mergesort(b);
    //merge
    merge(a,b,arr);

}
int main(){
    // int arr1[]={1,7,9,10};int arr2[]={1,6,20,21,27};int n1=sizeof(arr1)/sizeof(arr1[0]);int n2=sizeof(arr2)/sizeof(arr2[0]);  
    //merge(arr1,arr2,res,n1,n2);
    int ar[]={5,1,3,0,4,9,6};int n=sizeof(ar)/sizeof(ar[0]);
    vector<int> arr(ar,ar+n);
    mergesort(arr);
    for(int ele:arr){
        cout<<ele<<" ";
    }


}
#include<bits/stdc++.h>
// using namespace std;

// vector<int> mrg(vector<int>& v1,vector<int>& v2){
//     vector<int> res;int i=0,j=0;
//     while(i<v1.size() && j<v2.size()){
//         if(v1[i]<v2[j]){
//             res.push_back(v1[i]);i++;
//         }
//         else {
//             res.push_back(v2[j]);j++;
//         }

//     }
//     if(i<v1.size()){
//         for(i;i<v1.size();i++) res.push_back(v1[i]);
//     }
//     else if(j<v2.size()){
//         for(j;j<v2.size();j++) res.push_back(v2[j]);

//     }
//     return res;
// }
// void merge(vector<int>& v){
//     int n=v.size();
//     if(n==1) return;
//     int mid=n/2;
//     vector<int> l,r;
//     for(int i=0;i<mid;i++) l.push_back(v[i]);
//     for(int i=mid;i<n;i++) r.push_back(v[i]);
//     merge(l);
//     merge(r);
//     v=mrg(l,r);

    

// }
// int main(){
//     vector<int> arr={1,5,3,5,2,5,8,9,0,-1,19,10};
//     merge(arr);
//     for(int i:arr) cout<<i<<" ";

// }