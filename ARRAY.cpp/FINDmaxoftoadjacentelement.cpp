#include <iostream>
using namespace std;
int main()
{
    int n=5;
    cin>>n;
    int arr[n],arr1[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=1;
    for(int j=1;j<n;j++){
        int k=j-1;
        if (arr[k]>arr[j]){
            arr1[i]=arr[k];
            i+=1;
        }
        else{
            arr1[i]=arr[j];
            i+=1;
        }


    }
    arr1[0]=arr[0];
    for (int a=0;a<n;a++){
        cout<<arr1[a]<<" ";
    }
    return 0;

}