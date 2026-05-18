#include<iostream>
#include<stack>
using namespace std;
//iterative approach T.C O(n*n)
void iterative(){
    int n;cin>>n;int arr[n],ans[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        ans[i]=-1;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                ans[i]=arr[j];
                break;
            }

        }
    }
    for(int i=0;i<n;i++){
       cout<<ans[i]<<" ";
    }
}
int main(){
    //using stacks pop (all the smaller elements) ans(mark the ans in the ans array) push(push the element ptr currently at into the stack as it could be next greater ele for the prev ele)
    int arr[]={3,2,1,10,1,7,8,2,3,1,0};int n=sizeof(arr)/sizeof(arr[0]),i=n-2;int ans[n];
    ans[n-1]=-1;//cause for last element ans will be -1;
    stack<int> st;st.push(arr[n-1]); //traversing the arr from the back 
    for(i;i>=0;i--){
        while(st.size()>0 && (st.top()<=arr[i]) ) st.pop(); //removing all the elements less than the element from stack to reach its next greater
        if(st.size()==0){
            ans[i]=-1;
           
        }
        else ans[i]=st.top();
        st.push(arr[i]);

    }
    for(int ele:ans){
        cout<<ele<<" ";
    }
    // interations (n+n) T.C O(n)   S.C O(n)

}