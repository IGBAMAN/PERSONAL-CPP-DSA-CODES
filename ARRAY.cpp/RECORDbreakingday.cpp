#include <iostream>
#include <math.h>
#include <string>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int mx=-1,record=0;  // suppose on the first day the no of visitors were 0 so how will you compare it 0<0 is not going to work therefore will not use 0 here
    for (int j=0;j<n;j++){
        if (arr[j]>mx && arr[j]>arr[j+1]){
            record+=1;
            mx=max(mx,arr[j]);
        }

    }
    cout<<record;


    return 0;     
}
