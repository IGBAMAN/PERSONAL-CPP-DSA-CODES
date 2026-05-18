#include<iostream>
#include<stack>
using namespace std;
//stock span is from how many no of days this price is highest which is just after the day of its prev greatest ele
int main(){
    int arr[]={100,80,60,70,91,50,95,100},n=sizeof(arr)/sizeof(arr[0]),ans[n];
    stack<int> st;st.push(0);
    for(int i=1;i<n;i++){
        while(st.size()>0 && arr[st.top()]<arr[i]) st.pop();
        if(st.size()==0) ans[i]=-1;
        else ans[i]=st.top();
        st.push(i); //instead of storing values storing indexes of the prev greatest elem to find the span 

    }
    ans[0]=-1;
    for(int i=0;i<n;i++){
        cout<<i-ans[i]<<" ";
    }
    
}