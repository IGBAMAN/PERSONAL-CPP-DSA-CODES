#include <iostream>
#include<math.h>
using namespace std;
int main()
{
    int n,armstrong=0;
    cout<<"enter the no";
    cin>>n;
    int original=n;//because in the below code you have modified the value of n by dividing it with 10    
    while(n>0){
        int lastdigit=n%10;
        armstrong+=lastdigit*lastdigit*lastdigit;
        n=n/10;

    }
    if(armstrong==original){
        cout<<"The number is armstrong";
    }
    else{
        cout<<"The number is not armstrong";
    }
}