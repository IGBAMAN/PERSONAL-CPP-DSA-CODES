#include<iostream>
using namespace std;
void test(int arr[],int t,int l,int h){
    while(l<=h){
        int mid=(l+h)/2;
        if(arr[mid]>t) h=mid-1;
        else if(arr[mid]==t){
            if(arr[mid-1]==arr[mid]) h=mid-1; //if it is not the first occurence check its prev value and take high pointer before this occurence
            else{
                cout<<mid<<" ";
                break;
            }
            
        }
        else l=mid+1;
    }
        while(l<=h){
        int mid=(l+h)/2;
        if(arr[mid]>t) h=mid-1;
        else if(arr[mid]==t){
            if(arr[mid+1]==arr[mid]) l=mid+1; //if it is not the first occurence check its prev value and take high pointer before this occurence
            else{
                cout<<mid;
                break;
            }
            
        }
        else l=mid+1;
    }
}
int main(){
    int arr[]={1,4,4,4,4,4,4,5,5,5,5,5,5,8,9,10};int t=5;
    test(arr,t,0,15);
    
}