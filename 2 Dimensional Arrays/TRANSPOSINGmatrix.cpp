#include <iostream>
using namespace std;
// int main()
// {
//     int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
//     for (int i=0;i<3;i++){      //here we are taking j=i because we want to swap the upper triangle where i is always less than j and if we will swap y=this matrix two times we will get the same matrix
//         for(int j=i;j<3;j++){
//             int temp=arr[i][j];  //temp=arr[i][j] means temp is now containing the value this and at the position of arr[i][j] blank value exisits
//             arr[i][j]=arr[j][i];//just do column wise printing on the org list
//             arr[j][i]=temp;  
//         }
//     }
//     for (int j=0;j<3;j++){
//         for(int k=0;k<3;k++){
//             cout<<arr[j][k]<<" ";
//         }
//         cout<<endl;
//     }
// }

int main() {
    int m,n;cin>>m>>n;int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
        cout<<endl;
    }
	return 0;
}
