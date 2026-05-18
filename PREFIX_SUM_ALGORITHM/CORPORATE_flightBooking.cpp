#include<iostream>
#include<vector>
using namespace std;
vector<int> corpFlightBookings(vector<vector<int>>& bk, int n) {
    int m=bk.size(); vector<int> ans(n,0); //use prefix and sweepline algorithm here 
    for(int i=0;i<m;i++){
        ans[bk[i][0]-1]+=bk[i][2];
        if(bk[i][1]<n) ans[bk[i][1]]-=bk[i][2];// adjusting a negative value so it gets nullify before that particular range
        // when adding in prefix sum it will get cancel out at that range and wont be carried further in prefix sum
    }cout<<ans[0]<<" ";
    for(int i=1;i<ans.size();i++){
        ans[i]+=ans[i-1];
        cout<<ans[i]<<" ";
    }
    return ans;
    
}
int main(){
    vector<vector<int>> v={{1,2,10},{2,3,15},{2,5,25}};
    corpFlightBookings(v,5);


    
}