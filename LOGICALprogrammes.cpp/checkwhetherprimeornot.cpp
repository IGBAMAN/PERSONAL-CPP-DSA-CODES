#include <iostream>
using namespace std;
int main()
{
    int n,count=0;
    cout<<"enter the no";
    cin>>n;
    for (int i=1;i<=n;i++){
        if (n%i==0){
            count+=1;
        }
        
    }
    if (count==2){
        cout<<"The no is prime number";

    }
    else{
        cout<<"The number is not prime";
    }
}