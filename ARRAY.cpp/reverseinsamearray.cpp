#include<iostream>
#include<vector>
using namespace std;
void swap(vector<int> &v){
    int j=v.size()-1;
    int i=0;
    while(i<j){
        int a=v[i];
        v[i]=v[j];
        v[j]=a;
        i++;j--;

    }
    // for(int i=0,j=v.size()-1;i<=v.size()/2;i++,j--){
    //     int temp=v[i];
    //     v[i]=v[j];v[j]=temp;

    // } 
}
void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }
}
int main() {
	int n;cin>>n;vector<int> v;
    for(int i=0;i<n;i++){
        int a;cin>>a;v.push_back(a);
    }
    swap(v);
    display(v);
    
    

    
}