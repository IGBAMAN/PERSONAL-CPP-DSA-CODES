#include<iostream>
#include<vector>//after closing NO OF y is penality and before closing no of N is penalty
using namespace std;vector<int> v;
int penalty(string rec){
    //penalty=no ofY >=nth hour + no of N before Nth hour
    int p=0,s=0;int n=rec.size();int pre[n+1];
    //calculating the penalty given by N before closing the shop
    pre[0]=0;//calculating penalty by N prefix
    for(int i=0;i<n;i++){
        if(rec[i-1]=='N'){
            p++;pre[i]=p;
        }
        else pre[i]=p;
        //pre[i+1]=pre[i]+((rec[i]=='N') ?1:0); even this could be done using truncate operator


    }
    for(int j=n-1;j>=0;j--){
        if(rec[j]=='Y'){
            s++;pre[j]+=s;//adding  penalty by Y (Suffix)
        }
        else pre[j]+=s;
    }int min=pre[0];int idx=0;
    for(int i=1;i<=n;i++){
        if(min>pre[i]){
            min=pre[i];idx=i;
        }
    }
    for(int i=0;i<=n;i++){
        cout<<pre[i]<<" ";
    }cout<<endl;
    return idx;




}
int main(){
    string log="NNNYNN";
    cout<<penalty(log);
}