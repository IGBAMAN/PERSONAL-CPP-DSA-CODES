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
    int smallest=9999;
    int second_smallest=9999;
    for (int j=0;j<n;j++){
        if (arr[j]<smallest){
            second_smallest=smallest;
            smallest=arr[j];
        }
        else{
            if (arr[j]<second_smallest){
                second_smallest=arr[j];
            }
        }
        
    }
    while(smallest<second_smallest){
        cout<<smallest<<" ";
        smallest++;
    }
    return 0;

}