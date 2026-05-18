#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#define mod 100000007
typedef long long int ll;
using namespace std;int c=0;
int f(int x){         //here since answers are not stored so every time it has to calculate for every int until it hits 0 so global variable can be taken
    if(x==0) return c++; 
    for(int i=1;i<=6;i++){
        if(x-i<0) break;
        f(x-i);
    }
    return c;
    
}
ll f_bu(int n){
    vector<ll> v(n+1,0);
    v[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=6;j++){
            if(i-j<0) break;
            v[i]+=v[i-j];
        }
    }
    return v[n];

}
vector<ll> dp(1000005,-1);
ll f_dp(int x){
    if(x==0) return 1;
    if(dp[x]!=-1) return dp[x];
    ll res=0;  //it wont be global variable here as for diff value of x previous result is not needed at dp[x]= no of ways that no can be formed will be stored
    for(int i=1;i<=6;i++){
        if(x-i<0) break;
        res+=f_dp(x-i);
    }
    return dp[x]=res;
}
//alternatively
// ll f_buALt(int x){
//     dp[0]=1;
//       //it wont be global variable here as for diff value of x previous result is not needed at dp[x]= no of ways that no can be formed will be stored
//     for(int n=1;n<=x;n++){
//         ll res=0;
//         for(int i=1;i<=6;i++){
//             if(n-i<0) break;
//             res+=dp[n-i];
//         }
//         dp[n]=res;
//     }
//     return dp[x];
// }
int main(){
    int x;cin>>x;
    cout<<f_bu(x)%mod;
}