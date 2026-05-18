#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;int v[n];
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int m;cin>>m;int nidx=-1;vector<int> ans;
    //sliding window
    //fnding the first negative in first k
    for(int i=0;i<m;i++){
        if(v[i]<0){
            nidx=i;ans.push_back(v[nidx]);break;
        }
    }
    int i=1,j=m;//next window
    while(j<n){
        if(nidx>=i && nidx<=j){
            ans.push_back(v[nidx]);

        }
        else{
            int n=nidx;
            for(int k=i;k<i+m;k++){
                if(v[k]<0){
                    nidx=k;break;
                }
            }
            if(nidx==n) ans.push_back(0);
            else ans.push_back(v[nidx]);
        }
        i++;j++;

    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }


}