#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,-4,3,-2};int n=v.size();int m=2;int nidx=0;vector<int> ans;
    //sliding window
    //fnding the first negative in first k
    for(int i=0;i<m;i++){
        if(v[i]<0){
            nidx=i;ans.push_back(v[nidx]);break;
        }
    }
    int i=1,j=m;//next window
    while(j<v.size()){
        if(nidx>=i && nidx<=j){
            ans.push_back(v[nidx]);

        }
        else{
            for(int k=i;k<i+m;k++){
                if(v[k]<0){
                    nidx=k;break;
                }
            }
            ans.push_back(v[nidx]);
        }
        i++;j++;

    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }


}