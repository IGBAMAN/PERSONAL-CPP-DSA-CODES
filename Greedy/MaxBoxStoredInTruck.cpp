#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
bool cmp(vector<int> v1,vector<int> v2){
    return v1[1]>v2[1];  //comparing done based on the units a type of box holds not based on ratio
}
int main(){
    int n,k;cin>>n>>k;vector<vector<int>> box(n,vector<int>(2));
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            cin>>box[i][j];
        }   
    }
    sort(box.begin(),box.end(),cmp);int ans=0;
    for(vector<int> v :box){
        if(k<v[0]){
            ans+=k*v[1];break;
        }
        ans+=v[0]*v[1];k-=v[0];

    }
    cout<<ans;
}