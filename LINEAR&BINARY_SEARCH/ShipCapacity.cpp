#include<iostream>
using namespace std;
bool check(int mid,int arr[],int days,int n){
    int count=1;int spc=mid;  //it will check capacity unfilled can accomodate next package or not by checking if avlble space>space of next package 
    for(int i=0;i<n;i++){
        if(spc>=arr[i]){
            spc-=arr[i];
        }
        else{   //if space available is less than the next package then start a new day and refresh space 
            spc=mid;
            count+=1;
            spc-=arr[i];

        }
    }
    if(count<=days) return true; //to see all possible cases and elicit only simplest min case
    else return false;

}
int main(){
    int w[]={1,2,3,16,15,15,13,12};int n=sizeof(w)/sizeof(w[0]);int d=5;int max=-1;int sum=0;
    for(int i=0;i<n;i++){
        if(max<w[i]) max=w[i]; //finding the min capacity 
        sum+=w[i];             //finding the  max capacity
    }
    int l=max;int h=sum;int ans;
    while(l<=h){
        int mid=(l+h)/2;
        if(check(mid,w,d,n)){
            ans=mid;
            h=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans;
    //T.C O(n*log(h-l))
}