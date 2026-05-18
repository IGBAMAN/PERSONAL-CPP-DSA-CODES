#include <iostream>
using namespace std;
int main()
{
    int m,n;
    cin>>m>>n;
    int arr[m][n];
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }

    }
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;


    }
    int x;
    cin>>x;
    bool flag=false;
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if (arr[i][j]==x){
                flag=true;

            }

        }
    }
    if (flag){
        cout<<"element found";
    }
    else{
        cout<<"element not found";
    }
    return 0;

}