#include <iostream>
using namespace std;
int main()
{
    int arr[]={6,7,9,8,6,2}; //this type is used because if array={5 6 8 7 9 9} if we have to find the largest and the second largest no then we can sort the array and print the second second largest no by using the index since this arrays contain two 9 at the end therefore it will give 9 
    int largest=-9999;
    int second_largest=-9999;
    for (int i=0;i<6;i++){
        if (arr[i]>largest){
            second_largest=largest;
            largest=arr[i];
        }
        else{
            if(arr[i]>second_largest){
                second_largest=arr[i];
            }
        }

    }
    cout<<second_largest<<largest;

}
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;cin>>n;int arr[n];
//     cout<<"elements";
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int a=arr[0],b=INT_MIN;
//     for(int i=0;i<n;i++){
//         if(arr[i]>a){
//             a=arr[i];
//         }

//     }
//     for(int i=0;i<n;i++){
//         if(arr[i]>b && arr[i]!=a){
//             b=arr[i];
//         }

//     }
//     cout<<"second largest"<<b;

// }