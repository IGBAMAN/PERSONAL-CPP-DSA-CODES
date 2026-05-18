#include <iostream>
using namespace std;
void factorial(int a){
    int count=1;
    for (int i=1;i<=a;i++){
        count*=i;
        

    }
    cout<<count;
}
int main()
{
    int n;
    cout<<"enter the no:";
    cin>>n;
    factorial(n);
    return 0;
}