#include<iostream>
using namespace std;
int main(){
    int n;cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<"  ";
        }
        for(int a=1,k=1;k<=n+1-i;k++){
            cout<<a<<" ";a++;
        }
        for(int b=n-i,m=1;m<n+1-i;m++){
            cout<<b<<" ",b--;
        }
        cout<<endl;
    }

}