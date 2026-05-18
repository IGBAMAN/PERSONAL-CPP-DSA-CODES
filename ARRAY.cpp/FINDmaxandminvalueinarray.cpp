#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int j=0;j<n;j++){
        cin>>arr[j];
    }
    int max=arr[0];
    int min=arr[0];
    for(int k=0;k<n;k++){
        if (arr[k]>max){
            max=arr[k];

        }
    }
    for(int k=0;k<n;k++){
        if (arr[k]<min){
            min=arr[k];

        }
    }
    cout<<max<<"\n"<<min;
    

}