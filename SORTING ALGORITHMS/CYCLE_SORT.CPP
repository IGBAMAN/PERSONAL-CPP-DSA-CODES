#include<iostream>
using namespace std;
void cyclesrt(int arr[],int n){
    int i=0;
    while(i<n){
        if(i+1==arr[i]) i++;
        else{
            swap(arr[i],arr[arr[i]-1]);
        }

    }

}
int main(){
    int arr[]={1,5,4,2,3};
    cyclesrt(arr,5);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}