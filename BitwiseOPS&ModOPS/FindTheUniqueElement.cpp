#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,2,3,3,6,6,10,9,9,10,1,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    int res=0;
    for(int i=0;i<n;i++){
        res=res^arr[i]; //XOR will cancel out the pairs and since it is commutative so order does not matter leaving unique element only
    }
    cout<<res;

}