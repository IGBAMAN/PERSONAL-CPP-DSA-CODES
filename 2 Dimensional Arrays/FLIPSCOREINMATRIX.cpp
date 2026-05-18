// #include <iostream>
// using namespace std;
// int main() {
//     int m,n;cin>>m>>n;int arr[m][n];
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             cin>>arr[i][j];
//         }
//     }
//     for(int i=0;i<m;i++){
//         if(arr[i][0]==0){
//             for(int j=0;j<n;j++){
//                 if (arr[i][j]==0) arr[i][j]=1;
//                 else arr[i][j]=0;
//             }
//         }
//     }
//     for(int j=0;j<n;j++){
//         int c0=0,c1=0;
//         for(int i=0;i<m;i++){
//             if(arr[i][j]==0) c0+=1;
//             else c1+=1;
//         }
//         if(c0>c1){
//             for(int i=0;i<m;i++){
//                 if (arr[i][j]==0) arr[i][j]=1;
//                 else arr[i][j]=0;
//             }

//         }
//     }
//     int a=0,x;
//     for(int i=0;i<m;i++){
//         x=1;
//         for(int j=n-1;j>=0;j--){
//             a+=arr[i][j]*x;x*=2;
//         }
//     }
//     cout<<a;
// 	return 0;
// }
#include <iostream>
#include<vector>
using namespace std;
int main() {
    int m,n;cin>>m>>n;vector<vector <int>> arr(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<m;i++){
        if(arr[i][0]==0){
            for(int j=0;j<n;j++){
                if (arr[i][j]==0) arr[i][j]=1;
                else arr[i][j]=0;
            }
        }
    }
    for(int j=0;j<n;j++){
        int c0=0,c1=0;
        for(int i=0;i<m;i++){
            if(arr[i][j]==0) c0+=1;
            else c1+=1;
        }
        if(c0>c1){
            for(int i=0;i<m;i++){
                if (arr[i][j]==0) arr[i][j]=1;
                else arr[i][j]=0;
            }

        }
    }
    int a=0,x;
    for(int i=0;i<m;i++){
        x=1;
        for(int j=n-1;j>=0;j--){
            a+=arr[i][j]*x;x*=2;
        }
    }
    cout<<a;
	return 0;
}

