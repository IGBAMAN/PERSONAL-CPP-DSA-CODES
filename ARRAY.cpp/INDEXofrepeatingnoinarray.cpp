//[1 5 2 3 3 5 6]
//here 5 and 3 are repeating and 5 is not samlleston index therfore here the output will be
// 1 since 5 is on smallest index
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;                           //this programme does not have proper logic
    int arr[n],arr1[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=0;
    for (int j=0;j<n;j++){
        for (int k=j+1;k<n;k++){
            if(arr[j]==arr[k]){
                arr1[i]=arr[j];
                i++;
            }
        }
    }
    int count=0;
   
    for(int a=0;a<n;a++){
        if (arr1[0]==arr[a]){
            count+=a;
            break;

        }
    
    }
    cout<<count;
    

    
    

}