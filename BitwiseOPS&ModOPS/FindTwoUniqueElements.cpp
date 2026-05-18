#include<iostream>
using namespace std;
int main(){
    int res=0;
    int arr[]={7,7,8,1,1,9,9,4,4,8,10,19,11,11};int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        res=res^arr[i];
    }//res=10^19  now find the first setbit position in the no stored in res and take XOR of the no's with the setbit at this postion (resulting only one of the two no's )
    int k=0;
    while(true){
        if((res &1)==1){
            break;
        }
        res=res>>1;
        k++;
    }
    int frst=0;
    for(int i=0;i<n;i++){
        if(((arr[i]>>k)&1)==1) frst^=arr[i];
    }
    cout<<frst<<endl;
    cout<<(res^frst);//to print second no
}