#include<iostream>
#include<climits>
using namespace std;
void heapify(int i,int n,int arr[]){
    
    while(true){
        int l=2*i,r=2*i+1;
        if(l>=n) break;
        if(r>=n){
            if(arr[i]>arr[l]){
                swap(arr[l],arr[i]);i=l;
            }
            break;

        }
        if(arr[i]>min(arr[l],arr[r])){
            if(arr[l]<arr[r]){
                swap(arr[l],arr[i]);i=l;
            }
            else{
                swap(arr[r],arr[i]);i=r;
            }
        }
        else break;

    }
}
void maxHeapify(int i,int n,int arr[]){
    while(true){
        int l=2*i,r=2*i+1;
        if(l>=n) break;
        if(r>=n){
            if(arr[i]<arr[l]) swap(arr[i],arr[l]);
            break;
        }
        if(arr[i]<max(arr[l],arr[r])){
            if(arr[r]<arr[l]){
                swap(arr[i],arr[l]);
                i=l;
            }
            else{
                swap(arr[i],arr[r]);
                i=r;
            }
            
        }
        else break;
    }

}

int main(){
    int arr[]={INT_MAX,10,-1,4,6,5,1,8};int n=sizeof(arr)/4;
    for(int i=n/2;i>=1;i--){
        heapify(i,n,arr);
    }
    for(int i=1;i<n;i++) cout<<arr[i]<<" ";cout<<endl;
    for(int i=n/2;i>=1;i--){
        maxHeapify(i,n,arr);
    }
    for(int i=1;i<n;i++) cout<<arr[i]<<" ";
}