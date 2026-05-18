#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<unordered_set>
using namespace std;
int helper(){
    int n;cin>>n;int s;unordered_set<int> st;
    for(int i=0;i<n;i++){
        cin>>s;int arr[s];
        for(int i=0;i<s;i++){
            cin>>arr[i];
            
        }vector<int> v;
        for(int i=0;i<s;i++){
            for(int j=0;j<s;j++){
                int x=arr[i]+arr[j];
                if(x>=0) st.insert(x);
                x=arr[j]-arr[i];
                if(x>=0) st.insert(x);
            }
            
            
        }int k=0;
        for(int i:st){
            v.push_back(i);
        }sort(v.begin(),v.end());
        for(int i:v){
            if(k!=i) return k;
            k++;
        }
        

    }
}
int main(){
    
    cout<<helper();
    


}