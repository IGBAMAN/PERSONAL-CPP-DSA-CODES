#include <iostream>
#include<vector>
using namespace std;
void rev(vector<int> &v,int b,int e){
    while(b<e){
        if(b>e) break;
        int temp=v[b];v[b]=v[e];v[e]=temp;
        b++;e--;
    }
}

int main() {
    int n;cin>>n;vector<int> v;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;v.push_back(a);
    }
    int pvt=-1;
    //since i am checking no less than the previous no so prev no's are  automatically in descending order by rev --->ascending   
    for(int i=n-2;i>=0;i--){
        if(v[i]<v[i+1]){
            pvt=i;rev(v,pvt+1,n-1);break;
        }

    }
    if(pvt==-1) rev(v,0,n-1);
    //swapping with just greater not than  pvt index
    
    for(int i=pvt+1;i<n;i++){
        if(v[i]>v[pvt]){
            int temp=v[pvt];v[pvt]=v[i];v[i]=temp;break;
        }
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<' ';
    }
	return 0;
}