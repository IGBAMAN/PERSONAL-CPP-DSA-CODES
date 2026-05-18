#include<iostream>
#include<math.h>
#include<vector>
using namespace std;
bool check(long long minhours,vector<int>& time,int t){
    //1,4,5,6 //4
    long long count=0; int n=time.size();
    for(int i=0;i<n;i++){
        count+=minhours/((long long)time[i]);
    }
    if(count<t) return false;
    else return true;

}
long long minimumTime(vector<int>& time, int t) {
    int n=time.size();int mx=-1;
    for(int i=0;i<n;i++){
        mx=max(mx,time[i]);
    }
    long long l=1;long long h=(long long)mx*(long long)t;long long ans;
    //binary search on min time taken
    while(l<=h){
        long long mid=(l+h)/2;
        if(check(mid,time,t)){
            ans=mid;
            h=(long long)mid-1; //taking more trips at this time so decreasung time
        }
        else{
            l=mid+1; //taking less trips at this time so increasing the time
        }
    }
    return ans;
    
}

int main(){
    int n;cin>>n;vector<int>time;
    for(int i=0;i<n;i++){
        int a;cin>>a;
        time.push_back(a);
    }
    cout<<"total trips to be completed"<<endl;
    int t;cin>>t;
    cout<<minimumTime(time,t);
    
}