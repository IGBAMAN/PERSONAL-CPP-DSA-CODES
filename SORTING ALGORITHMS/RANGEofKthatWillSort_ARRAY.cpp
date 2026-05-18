#include<iostream> //a no k such that replacing |Ai-k| with Ai will sort the array
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    bool flag=true;int arr[]={5,3,6,7};int n=sizeof(arr)/sizeof(arr[0]);float k=(arr[0]+arr[1])/2;float kmin=INT_MIN,kmx=INT_MAX;
    for(int i=1;i<n;i++){
        if(arr[i]-arr[i-1]<0){//will get lower bound of range of k
            k=(arr[i-1]+arr[i])/2.0;
            kmin=max(kmin,k);
        }
        else{ //will get upper bound of the range of k
            k=(arr[i-1]+arr[i])/2.0;
            kmx=min(k,kmx);
        }
        if(kmin>kmx){
            flag=false;
        }

    }
    if(flag==0)cout<<-1;
    else if(kmin==kmx){
        if(kmin-(int)kmin==0) cout<<kmin;
        else cout<<-1;

    }
    else{
        if(kmin-(int)kmin!=0){
            kmin=(int)kmin+1;
        }
        cout<<"RANGE OF K IS["<<kmin<<","<<(int)kmx<<"]";
    }
}