#include<iostream>
#include<vector>
using namespace std;
vector<long long int> factorial(int n){
    vector<long long int> ans(n+1,1);
    int c=1000000007;
    for(int i=2;i<=n;i++){ // ans[i]=i*ans[i-1]; for small size ans it is valid 
        ans[i]=(i%c*ans[i-1]%c)%c; 
    }
    return ans;
    
}
int main(){
    int  n;cin>>n;vector<long long int> ans=factorial(n);
    for(int i=0;i<=n;i++){
        cout<<i<<"!"<<" = "<<ans[i]<<endl;

    }

}