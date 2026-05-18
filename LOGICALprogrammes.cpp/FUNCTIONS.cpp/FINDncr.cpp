#include <iostream>
using namespace std;
int com(int a){
    int n=1;
    for (int i=1;i<=a;i++){
        n*=i;
    }
    return n;

    
}
int main()
{
    int n,r;
    cout<<"enter the value of n and r";
    cin>>n>>r;
    com(n);
    cout<<com(n)/(com(n-r)*com(r));
    return 0;
}