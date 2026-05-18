#include <iostream>
using namespace std;
int main()
{
    int n,rev=0;
    cout<<"enter the no";
    cin>>n;
    while(n>0){
        int lastdigit=n%10;
        rev=rev*10+lastdigit;
        n=n/10;

    }
    cout<<"The reverse of this number is"<<rev;
}