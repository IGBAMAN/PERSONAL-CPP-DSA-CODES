#include<bits/stdc++.h>
using  namespace std;
class Solution {
public:
    unordered_set<int> s;
    void modify(vector<int>& arr,int i){
        int o=0,e=0;
        for(int num=0;num<i;num++){
            if((arr[i]-arr[num])%2) o++;
            else e++;
        }
        if(o>e){
            for(int j=0;j<=i;j++){
                if((arr[j]%2)==0 && (arr[j]-arr[i])%2 && arr[j]-arr[i]>=1) {
                    arr[j]=arr[i]-arr[j];
                   

                }
                
            }
            if(arr[i]%2==0 && arr[i]-arr[0]>=1) arr[i]-=arr[0];
        }
        else{
            for(int j=0;j<i;j++){
                if((arr[j]%2) && ((arr[j]-arr[i])%2==0) && arr[j]-arr[i]>=1) {
                    arr[j]=arr[i]-arr[j];
                    
                }
                
            }
            if(arr[i]%2 && arr[i]-arr[0]>=1) arr[i]-=arr[0];

        }
    }
    bool uniformArray(vector<int>& arr) {
        if(arr.size()==1) return true;
        for(int i=1;i<arr.size();i++){
            if((arr[i]+arr[i-1])%2!=0){
                modify(arr,i);
            }

        }
        for(int i=1;i<arr.size();i++) if((arr[i]+arr[i-1])%2) return false;
        return true;
        
    }
};
int main(){
    Solution s;vector<int>arr={2,3};
    s.uniformArray(arr);
    for(int i:arr) cout<<i<<" ";
}