#include<iostream>
using namespace std;
void test(int arr[]){
    int l=1,h=3; //cause peak cannot be the first or last element
    while(l<=h){
        int mid=(l+h)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]) cout<<mid;
        if(arr[mid]<arr[mid-1]) h=mid-1;
        else l=mid+1;
    }

}
int main(){
    int arr[]={3,5,3,2,0};
    test(arr);
}