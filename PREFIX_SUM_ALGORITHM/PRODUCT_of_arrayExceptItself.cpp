// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};int n=sizeof(arr)/sizeof(arr[0]);int pre[n];int suf[n];
//     //calculating the product value before that value and storing in array
//     //preproductarray
//     pre[0]=1;
//     for(int i=1;i<n;i++){
//         pre[i]=pre[i-1]*arr[i-1];
//     }
//     //calculating the value of suffix product except that value
//     //preeceding product value 
//     suf[n-1]=1;
//     for(int j=n-2;j>=0;j--){
//         suf[j]=suf[j+1]*arr[j+1];
//     }
//     //calculating the ans prepoduct(except that value) * postproduct(after that value)
//     for(int i=0;i<n;i++){
//         arr[i]=pre[i]*suf[i];
//     }
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }


// }
//using only one extra space 
#include <iostream>
#include<vector>
using namespace std;
vector<int> productExceptSelf(vector<int>& arr) {
    int n=arr.size();vector<int> pre(n,1);
    int suf=arr[n-1];
    for(int i=1;i<n;i++){
        pre[i]=(pre[i-1]*arr[i-1]);
    }
    for(int j=n-2;j>=0;j--){
        pre[j]*=suf;
        suf*=arr[j];
    }
    for(int i=0;i<n;i++){
        cout<<pre[i]<<" ";
    }
    
    return pre;
}


int main() {
	int n;cin>>n;vector<int> arr(n,1);
    for(int i=0;i<n;i++){
        int a;cin>>a;
        arr[i]=a;
    }
    productExceptSelf(arr);
	return 0;
}
