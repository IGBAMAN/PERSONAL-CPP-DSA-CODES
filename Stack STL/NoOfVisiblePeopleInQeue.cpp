#include<iostream>
#include<math.h>
#include<vector>
#include<stack>
using namespace std;
int main(){;
    int height[]={10,6,8,5,11,9},n=sizeof(height)/sizeof(height[0]);int ans[n];ans[n-1]=0;
    int mx;
    for(int i=0;i<n-1;i++){
        mx=-1;int a=0;
        for(int j=i+1;j<n;j++){
            if(mx<height[j] && mx<=min(height[j],height[i])){
                a++;mx=height[j];
            }
        }
        ans[i]=a;

    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }

}
vector<int> canSeePersonsCount(vector<int>& height) {
    int n=height.size(),mx=height[n-1];
    vector<int> ans(n,1);ans[n-1]=0;
    stack<int> st;st.push(mx);
    for(int i=n-2;i>=0;i--){
        if(height[i]>mx){
            mx=height[i];st.pop();  //maintaining max height in the stack as the height beyond it cant be seen 
        }
        while(st.size()!=0 && st.top()<height[i]){ //deleting the smaller heights than the curr height as it cant be seen by people standing before and counting 
            st.pop();ans[i]+=1;
        }  
        
        st.push(height[i]);

    }
    return ans;
    
}
    