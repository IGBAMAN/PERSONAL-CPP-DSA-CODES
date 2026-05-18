#include<iostream>
#include<vector>
using namespace std;int c=0;
int inversion(vector<int> a,vector<int> b){
    int count=0;
    int n1=a.size(),n2=b.size();int i=0,j=0;
    while(i<n1 && j<n2){
        if(a[i]>b[j]){
            count+=(n1-i);j++;
        }
        else i++;
    }
    return count;

}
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
    //count inversion
    c+=inversion(a,b);
    //merge
    merge(a,b,arr);

}
int main(){
    int ar[]={5,1,3,0,4,9,6};int n=sizeof(ar)/sizeof(ar[0]);
    vector<int> arr(ar,ar+n);
    mergesort(arr);
    for(int ele:arr){
        cout<<ele<<" ";
    }
    cout<<endl;
    cout<<c;



}