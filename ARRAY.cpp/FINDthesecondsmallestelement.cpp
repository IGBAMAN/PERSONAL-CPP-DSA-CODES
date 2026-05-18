#include <iostream>
using namespace std;
int main()
{
    int arr[]={14,15,6,9,19};
    int smallest=9999;
    int second_smallest=9999;
    for (int i=0;i<5;i++){
        if (arr[i]<smallest){
            second_smallest=smallest;
            smallest=arr[i];
        }
        else{
            if(arr[i]<second_smallest){
                second_smallest=arr[i];
            }
        }
        

    }
    cout<<second_smallest<<smallest;

}