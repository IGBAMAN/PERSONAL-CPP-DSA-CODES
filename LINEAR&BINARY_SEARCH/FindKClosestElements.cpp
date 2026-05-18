#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
vector<int> v;
void test(int arr[],int n,int t,int k){
    //if no is present
    int l=0,h=n-1;bool flag=false;
    int mid=-1;
    while(l<=h){
        mid=(l+h)/2;
        if(arr[mid]==t){
            flag=true;break;
        }
        else if(arr[mid]>t) h=mid-1;
        else l=mid+1;
    }
    if(flag==true){
        l=mid-1;h=mid+1;
        v.push_back(t);
        for(int i=0;i<k-1;i++){
            if(l<0){// only include right bound 
                v.push_back(arr[h]);
                h++;

            }
            else if(h>n-1){//only include left bound
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]<arr[h]-t){
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]==arr[h]-t){
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]>arr[h]-t){
                v.push_back(arr[h]);
                h++;
            }        


        }
        sort(v.begin(),v.end());


    }
    else{
        int temp=l;
        int l=h,h=temp;
        for(int i=0;i<k;i++){
            if(l<0){// only include right bound 
                v.push_back(arr[h]);
                h++;

            }
            else if(h>n-1){//only include left bound
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]<arr[h]-t){
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]==arr[h]-t){
                v.push_back(arr[l]);
                l--;
            }
            else if(t-arr[l]>arr[h]-t){
                v.push_back(arr[h]);
                h++;
            }        
        }
        sort(v.begin(),v.end());

            
    }

}

int main(){
    int arr[]={1,1,1,10,10,10};int n=sizeof(arr)/sizeof(arr[0]);int t=9;int k=1;
    test(arr,n,t,k);
    for(int i=0;i<k;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}