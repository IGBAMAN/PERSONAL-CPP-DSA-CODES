#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];                 //if array is {1 2 4 6 9} and sum is 12 so the sum of how many continous elements is equal to 12 so in this code we gave the index of the starting and ending element
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int no;
    cin>>no;
    for (int j=0;j<n;j++){
        int sum=arr[j];
        for (int k=j+1;k<n;k++){
            sum+=arr[k];
            if (sum==no){
                cout<<j+1<<" "<<k+1<<endl;
            }

        }
        
    }
}