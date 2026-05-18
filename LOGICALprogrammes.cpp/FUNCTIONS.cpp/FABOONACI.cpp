#include <iostream>
using namespace std;
void fabonacci(int a){               //this means that it will not return the value but it will store the values in fabonacci()
    int b,c,e;
    b=0;
    c=1;
    for (int i=2;i<a;i++){
        e=b+c;
        b=c;
        c=e;
        cout<<e<<endl;
    }
    
}
int main()
{
    int n=5,b=0,c=1;
    cout<<"enter the no";
    cin>>n;
    cout<<b<<endl;
    cout<<c<<endl;
    fabonacci(n);
    return 0;
    
    
}