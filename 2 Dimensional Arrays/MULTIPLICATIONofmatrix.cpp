// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr[3][4]={{1,2,3,6},{4,5,6,7},{7,8,9,9}};
//     int arr1[4][3]={{1,2,3},{4,5,6},{7,8,9},{24,43,54}};
//     int ans[3][3];
//     for(int a=0;a<3;a++){
//         for(int b=0;b<3;b++){
//             ans[a][b]=0;
//         }
//     }
//     for (int i=0;i<3;i++){
//         for(int j=0;j<4;j++){
//             for (int k=0;k<4;k++){
//                 ans[i][j]+=arr[i][k]*arr1[k][j];
//             }
//         }

//     }
//     for(int a=0;a<3;a++){
//         for(int m=0;m<3;m++){
//             cout<<ans[a][m]<<" ";
//         }
//         cout<<endl;
//     }
// }
#include<iostream>
using namespace std;
int main(){
    int m,n;cin>>m>>n;int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"second matrix";
    int m1,n1;cin>>m1>>n1;int arr1[m1][n1];
    for(int i=0;i<m1;i++){
        for(int j=0;j<n1;j++){
            cin>>arr1[i][j];
        }
    }
    int arr2[m][n1];
    if(n==m1){
        for(int i=0;i<m;i++){
            for(int j=0;j<n1;j++){
                int a=0;
                for(int k=0;k<m1;k++){
                    a+=arr[i][k]*arr1[k][j];
                }
                arr2[i][j]=a;

            }
        }

    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n1;j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    }
    
}

