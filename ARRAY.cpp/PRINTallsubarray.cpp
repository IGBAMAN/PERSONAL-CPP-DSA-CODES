#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n],arr1[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    for (int j=0;j<n;j++){
        int i=0;
        for (int k=j;k<n;k++){
            arr1[i]=arr[k];
            i++;
            for(int a=0;a<i;a++){
                cout<<arr1[a]<<" ";
            

            }
            cout<<endl;
            
        }
    }

}