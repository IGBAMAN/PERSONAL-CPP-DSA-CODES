#include<iostream>
using namespace std;
int partition(int arr[],int si,int ei){
    int count=0;int pvtidx=(si+ei)/2;//so it doesnt have T.C O(n*n) in worst case;
    for(int i=si;i<=ei;i++){
        if(i==pvtidx) continue;
        if(arr[pvtidx]>arr[i]) count++;
    }
    swap(arr[pvtidx],arr[si+count]); //if arr={4,1,6,3,7,2} and si is 2 and ei is 5 idx where it will be replaced will be si+count(2+2)
    int pvti=si+count;
    //correcting the sequence
    int i=si,j=ei;
    while(i<j){
        if(arr[i]<=arr[pvti]) i++;
        if(arr[j]>=arr[pvti]) j--;
        if(arr[i]>arr[pvti] && arr[j]<arr[pvti]){
            swap(arr[i],arr[j]);
            i++;j--;
        }
    }
    return pvti;


}
void quicksrt(int arr[],int si,int ei){
    // 1 4 
    if(si>=ei) return;
    int pvti=partition(arr,si,ei); //doing a partition on pvt element and also replacing correct value elements on its side
    //recursively finding pivot element doing a partion replacing elements till its size goes to 2 or 1
    quicksrt(arr,si,pvti-1); //sorting left part of partitioned array
    quicksrt(arr,pvti+1,ei);//sorting right part of partitioned array


}
int main(){
    int arr[]={1,9,10,10,10,9,14,7,18,19,4,12};int n=sizeof(arr)/sizeof(arr[0]);
    quicksrt(arr,0,n-1);
    for(int ele:arr){
        cout<<ele<<" ";
    }
}