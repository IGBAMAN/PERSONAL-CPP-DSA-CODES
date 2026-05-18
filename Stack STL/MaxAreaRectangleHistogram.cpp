#include<iostream>
#include<stack>
using namespace std;    
int main(){
    int arr[]={1,8,6,2,5,4,8,3,7};int n=sizeof(arr)/sizeof(arr[0]),psi[n],nsi[n];
    //finding next smaller idx
    stack<int> st;st.push(n-1);nsi[n-1]=n;
    for(int i=n-2;i>=0;i--){
        while(st.size()>0 && arr[st.top()]>=arr[i]) st.pop();
        if(st.size()==0) nsi[i]=n;
        else nsi[i]=st.top();
        st.push(i);
    }
    stack<int> st1;psi[0]=0;st1.push(0);
    for(int i=1;i<n;i++){
        while(st1.size()>0 && arr[st1.top()]>=arr[i]) st1.pop();
        if(st1.size()==0) psi[i]=0;
        else psi[i]=st1.top()+1;
        st1.push(i);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]*(nsi[i]-psi[i])<<" ";
    }

}