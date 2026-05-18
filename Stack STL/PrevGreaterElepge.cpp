#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[]={3,4,1,2,1,8,6},n=sizeof(arr)/sizeof(arr[0]),ans[n];ans[0]=-1;
    stack<int> st;st.push(arr[0]);
    for(int i=1;i<n;i++){
        while(st.size()>0 && st.top()<=arr[i]) st.pop();
        if(st.size()==0) ans[i]=-1;
        else ans[i]=st.top();
        st.push(arr[i]);
    }
    for(int ele:ans){
        cout<<ele<<" ";
    }


}