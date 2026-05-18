#include<iostream>
#include<algorithm>
using namespace std;
int test(int arr[],int t,int n){
    int pvt=-1;int l=0,h=n-1;
    if(n==2){
        if(t==arr[0]) return 0;
        else if (t==arr[1]) return 1;
        else return -1;
    }       
    if(n==1){
        if(t==arr[0]) return 0;
        else return -1;
    }    
    //finding pvt idx
    while(l<=h){
        int mid=(l+h)/2;
        if(mid==0){
            l=mid+1;
        }
        else if(mid==n-1){
            h=mid-1;
        }
        else if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            pvt=mid;
            break;
        }
        else if(arr[mid]<arr[mid+1] && arr[mid]<arr[mid-1]){
            pvt=mid-1;
            break;
        }
        else if(arr[mid]>arr[n-1] && arr[mid]>arr[mid-1]) l=mid+1; // if mid value is greater than last value and its before value that means it is in rotated part and all elements before it are sorted and not pvt
        else  h=mid-1; 
    }
    if(pvt==-1){
        l=0;h=n-1;
        while(l<=h){
            int mid=(l+h)/2;
            if(arr[mid]>t) h=mid-1;
            else if(arr[mid]<t) l=mid+1;
            else return mid;
        }
        return -1;

    }
    //binary search on the part where target exist
    if(t>=arr[0] && t<=arr[pvt]){
        l=0;h=pvt;
        while(l<=h){
            int mid=(l+h)/2;
            if(arr[mid]>t) h=mid-1;
            else if(arr[mid]<t) l=mid+1;
            else return mid;
        }
        return -1;

    }
    else{
        l=pvt+1;h=n-1;
        while(l<=h){
            int mid=(l+h)/2;
            if(arr[mid]>t) h=mid-1;
            else if(arr[mid]<t) l=mid+1;
            else return mid;
        }
        return -1;

    }


}
int main(){
    int arr[]={11,12,13,15};int t=12;int n=sizeof(arr)/sizeof(arr[0]);
    cout<<test(arr,t,n);
}