#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n],arr1[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int pd=arr[1]-arr[0];
    int len=2;
    int j=2;
    int temp=2;
    while(j<n){
        if (pd==arr[j]-arr[j-1]){
            len+=1;
        }
        else{
            pd=arr[j]-arr[j-1];
            len=2;
            
        }
        
        j++; 
        temp=max(temp,len);


    }
    cout<<temp;
    
    return 0;
}