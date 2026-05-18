#include <iostream>
using namespace std;
int main()
{
    int m,n;
    cin>>m;
    cin>>n;
    int arr[m][n];
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int row_start=0,row_end=m-1,column_start=0,coulmn_end=n-1;
    for(row_start;column_start<n;column_start++){
        cout<<arr[row_start][column_start]<<" ";
    }
    row_start++;
    //2
    for (coulmn_end;row_start<m;row_start++){
        cout<<arr[row_start][coulmn_end]<<" ";
    }
    coulmn_end--;
    for (row_end;coulmn_end>column_start;coulmn_end--){
        cout<<arr[row_end][coulmn_end]<<" ";
    }
    for (column_start;row_end>column_start;row_end--){
        cout<<arr[column_start][row_end]<<" ";
    }
    return 0;


}