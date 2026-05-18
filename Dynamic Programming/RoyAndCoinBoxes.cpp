#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void RoyAndBoxesOptimised(){
    int n,m,left,right,Qno,X;
    cin>>n>>m; //no of boxes and no of days coins will be added
    //using opt appproach to calculate no of coins in boxes without actually adding it immediately
    //for left box add1 and for right end sub -1 on end+1 position to nullify the propogating effect of inserted coins when taking prefix sum
    vector<int> coins(n+1,0);
    while(m--){
        cin>>left>>right;
        coins[left]+=1;
        coins[right+1]-=1;
    }
    //taking prefix sum
    for(int i=1;i<coins.size();i++){
        coins[i]+=coins[i-1];
    }
    vector<int> ans(10000006,0);
    for(int i=1;i<coins.size();i++){
        ans[coins[i]]++;
    }
    for(int i=ans.size();i>=0;i--){
        ans[i]+=ans[i+1];
    }
    cin>>Qno;
    while(Qno--){
        cin>>X;
        cout<<ans[X]<<endl;
    }   
}
int main(){
   RoyAndBoxesOptimised();
    // int n,m,LeftBx,RightBx,Qno,X;
    // cin>>n>>m; //no of boxes and no of days coins will be added
    // vector<int> l(n+1,0),r(n+1,0);
    // while(m--){  //here count of starting/ending positions are calculated
    //     cin>>LeftBx>>RightBx;
    //     l[LeftBx]++;
    //     r[RightBx]++;
    // }
    // vector<int> coins(n+1,0);//coins in boxes
    // coins[1]=l[1];int mx=-1;
    // for(int i=2;i<=n;i++){
    //     coins[i]=l[i]+coins[i-1]-r[i-1];
    //     mx=max(coins[i],mx);
    // }vector<int> ans(mx+1,0);
    // for(int i=1;i<coins.size();i++){
    //     ans[coins[i]]++;
    // }
    // for(int i=mx-1;i>=1;i--){
    //     ans[i]+=ans[i+1];
    // }
    // cin>>Qno;
    // while(Qno--){
    //     cin>>X;
    //     if(X>mx){
    //         cout<<0<<endl;
    //         continue;
    //     }
    //     cout<<ans[X]<<endl;
    // }


}