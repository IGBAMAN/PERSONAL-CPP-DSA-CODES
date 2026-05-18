#include<bits/stdc++.h>
using namespace std;
vector<unordered_map<int,int >> st;
unordered_map<int,int > addMaps(unordered_map<int,int > m1,unordered_map<int,int > m2){
   unordered_map<int,int > m;
    for(auto i:m1){
        m.insert(i);
    }
    for(auto i:m2){
        if(m.find(i.first)!=m.end()) m[i.first]+=i.second;
        else m[i.first]=i.second;
        
    }
    return m;
    
}
void buildTree( vector<int> &arr,int i,int lo,int hi){
    int mid=lo+(hi-lo)/2;
    if(lo==hi){
        (st[i])[arr[lo]]=1;
        return;
    }
    buildTree(arr,2*i+1,lo,mid);
    buildTree(arr,2*i+2,mid+1,hi);
    st[i]=addMaps(st[2*i+1],st[2*i+2]);
}
int findfreq(int i,int l,int r,int lo,int hi,int val){
    if(l<=lo && r>=hi){
        if(st[i].find(val)!=st[i].end()) return st[i][val];
        return 0;
    }
    if(hi<l || r<lo){
        return 0;
    }
    int mid=(hi-lo)/2+lo;
    int leftfreq=findfreq(2*i+1,l,r,lo,mid,val);
    int rightfreq=findfreq(2*i+2,l,r,mid+1,hi,val);
    return leftfreq+rightfreq;
}





int main(){
    vector<int> arr={1,4,4,4,5,6,4,5,5,5,6};int n=arr.size();st.resize(4*n);
    buildTree(arr,0,0,n-1);int l,r,val;cin>>l>>r>>val;
    cout<<findfreq(0,l,r,0,n-1,val);
}