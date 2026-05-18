#include<iostream>
#include<vector>
using namespace std;
int b,e;
void reverses(vector<int> &v,int i,int j){
    while(i<j){
        int a=v[i];
        v[i]=v[j];
        v[j]=a;
        i++;j--;

    }
}
void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
       cout<<v[i]<<" ";
    }
}
int main() {
    int n;
	cin>>n;
    vector<int> v;
    v.push_back(10);
    v.push_back(114);
    v.push_back(119);
    v.push_back(7);
    v.push_back(4);
    v.push_back(1);
    int z=v.size();
    if(n>v.size()){
        int r,q;
        r=n%z;
        n=r;

    }
    reverses(v,0,v.size()-1-n);
    reverses(v,v.size()-n,v.size()-1);
    reverses(v,0,5);


    display(v);
    
    

    
}