#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    for (int k=1;k<n;k++){
        int temp=arr[k];
        int j=k-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;

        }
        arr[j+1]=temp;

    }
    for (int a=0;a<n;a++){
        cout<<arr[a]<<" ";
    }
}