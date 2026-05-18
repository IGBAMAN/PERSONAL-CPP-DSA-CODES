#include <iostream>
using namespace std;
//1
//1 1
//1 2 1
//1 3 3 1
//1 4 6 4 1
//1 5 10 10 5 1

int fact(int a){
    int n=1;
    for (int i=1;i<=a;i++){
        n*=i;
        
    }
    return n;
}

int main()
{
    int a;
    cout<<"enter the no of rows ";
    cin>>a;
    for (int i=0;i<a;i++){
        for (int j=0;j<=i;j++){
            cout<<fact(i)/(fact(i-j)*fact(j))<<" ";
        }
        cout<<endl;
    }

}