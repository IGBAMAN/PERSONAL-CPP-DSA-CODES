#include <iostream>
using namespace std;
                                                        // arr[12 13  4 56 6]
                                                        //      i  |  |  |
                                                        //      j  |  |  |
                                                        //         j  |  |                                 //                                                      //                                                       //                                                       //                                                       //                                                       //
                                                        //            j  |
int main(){                                             //               j
    int n;                                              //
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    for(int j=0;j<n;j++){
        int sum=0;
        for (int k=j;k<n;k++){
            sum+=arr[k];
            cout<<sum<<endl;


        }
        
    }
}