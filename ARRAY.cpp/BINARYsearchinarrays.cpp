#include <iostream>
using namespace std;
int binarysearch(int a,int b,int arr[]){
    int s=0;
    int e=a;
    while(s<=e){
        int mid=(s+e)/2;

        if (arr[mid]==b){
            return mid;
        }
        else if (arr[mid]>b){
            e=mid-1;
        }
        else{
            s=mid+1;
        }

    }
    return -1;



}
int main()
{
    int n,key;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>key;
    cout<<binarysearch(n,key,arr);
}