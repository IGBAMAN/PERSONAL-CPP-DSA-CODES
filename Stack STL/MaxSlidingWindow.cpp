#include<iostream>
#include<stack>
#include<vector>
using namespace std;
void nxtgidx(vector<int>arr,int k){
    int n=arr.size();int ngi[n];
    stack<int> st;st.push(n-1);ngi[n-1]=n; //cause if -1 then ngi will be less than sliding window range and while loop will continue
    for(int i=n-2;i>=0;i--){
        while(st.size()!=0 && arr[st.top()]<arr[i]){
            st.pop();
        }
        if(st.size()==0){
            st.push(i);ngi[i]=n;
        }
        else{
            ngi[i]=st.top();
        }
        st.push(i);

    }
    
    int mx[n-k+1],j=0;
    for(int i=0;i<n-k+1;i++){
        if(j<i) j=i; //if j is not in window range bringing it on the range
        while(j<i+k){ //checking whether lies in the range or not
            mx[i]=arr[j]; //marking the first element of the window and in nxt step updating j with its ngi and updating it with the nge
            if(ngi[j]>=i+k) break;
            j=ngi[j];
        }
        

    }
    for(int i=0;i<n-k+1;i++) cout<<mx[i]<<" ";

}
int main(){
    vector<int>arr={7,4,2,-1,9,0,19,2,3,-14,8};int k=3;nxtgidx(arr,k);
    
    


}