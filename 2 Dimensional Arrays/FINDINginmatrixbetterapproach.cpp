#include <iostream>
using namespace std;
int main()
{
    int arr[4][4]={{1,4,7,11},{3,5,8,12},{3,6,9,16},{10,13,14,17}};
    int target;
    cin>>target;
    int row=0,col=3;
    bool flag=false;
    while(row<4 && col>0){
        if (arr[row][col]==target){
            flag=true;
        }
        if(arr[row][col]>target){
            col--;
        }
        else{
            row++; //since we are coming from right so will not go there again therfore we will not take left and choose down if the no is smaller than element
        }

    }
    if (flag){
        cout<<"no found";
    }
    else{
        cout<<"no not found";
    }
    return 0;
}