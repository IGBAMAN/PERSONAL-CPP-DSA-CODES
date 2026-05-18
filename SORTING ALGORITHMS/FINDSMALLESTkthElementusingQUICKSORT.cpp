#include<iostream>
using namespace std;
int partition(int arr[],int si,int ei){
    int count=0;
    for(int i=si+1;i<=ei;i++){
        if(arr[si]>arr[i]) count++;
    }
    swap(arr[si],arr[si+count]);
    int pvti=si+count;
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
void quicksrt(int arr[],int si,int ei,int k){
    if(si>=ei) return;
    int pvti=partition(arr,si,ei);
    if(pvti+1>k) quicksrt(arr,si,pvti-1,k); //will go left and not right as ele in right will be larger smallest ele than k
    else if(pvti+1<k) quicksrt(arr,pvti+1,ei,k);// carefully picking out the partion where kth element is present if (pvi+1--> rank of that element) is >k on the right will get higher rank element than k so going to the left part 
    else{
        cout<<arr[pvti];
        return;
    }
     
    


}
int main(){
    int k;cin>>k;int arr[]={1,10,9,14,7,18,19,4,12};int n=sizeof(arr)/sizeof(arr[0]);
    quicksrt(arr,0,n-1,k);

}