#include<iostream>
#include<math.h>
using namespace std;
bool check(int speed,int arr[],int hr,int n){
    int count =0;int i=0;
    // while(i<n){ //why not working
    //     if(speed<arr[i]){
    //         arr[i]-=speed;
    //         count+=1;
    //     }
    //     else{
    //         count++;
    //         i+=1;
    //     }
    // }
    for(int i=0;i<n;i++){
        if(count>hr) return false; //avoiding the cases in which count is greater than hours given at early stage
        if(speed>arr[i]) count++;
        else if(arr[i]%speed==0) count+=arr[i]/speed;
        else count+=(arr[i]/speed)+1;
    }
    if(count>hr) return false;
    else return true;


}
int main(){
    int b[]={1,2,3,4,5};int n=sizeof(b)/sizeof(b[0]);
    int hr=5;int mx=-1;
    for(int i=0;i<n;i++){
        mx=max(b[i],mx);
    }
    int l=1;int h=mx;int ans=0;
    while(l<=h){
        int mid=(l+h)/2;
        if(check(mid,b,hr,n)){
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans;

}