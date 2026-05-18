#include<iostream>
using namespace std;
void display(int arr[]){
    for(int i=0;i<8;i++){
       cout<<arr[i]<<" ";
    }
}
int main(){
    //two pass method
    int arr[6];
    arr[0]=1;
    arr[1]=1;
    arr[2]=0;
    arr[3]=1;
    arr[4]=0;int c0=0,c1=0;
    arr[5]=1;
    arr[6]=1;
    arr[7]=0;

    // for(int i=0;i<8;i++){
    //     if(arr[i]==0) c0++;else c1++;
    // }
    // for(int j=0;j<8;j++){
    //     if(j<c0){
    //         arr[j]=0;
    //     }
    //     else arr[j]=1;
    // }
    // display(arr);
    // cout<<endl;
    //two pointers method
    for(int j=7,i=0;i<j;){
        //for 11010110 it will give wrong
        if(arr[i]==0) i++;
        if (arr[j]==1) j--;
        if(i>j) break; // ####important do dry run of this for this case
        if(arr[i]==1 && arr[j]==0){
            int temp=arr[i];arr[i]=arr[j];arr[j]=temp;
            j--;i++;
        }

        
    }
    display(arr);
    

}