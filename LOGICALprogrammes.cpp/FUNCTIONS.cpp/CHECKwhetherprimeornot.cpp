#include <iostream>
using namespace std;


bool prime(int a){
    int count;
    for(int i=2;i<a;i++){
        if (a%i==0){
            return false;
        }
    }
    return true;
}
    


int main()
{
    int n1=1,n2=5;
    //cout<<"enter the no:";
    //cin>>n1;
    //cout<<"enter the no:";
    //cin>>n2;
    for (int i=n1+1;i<n2;i++){
        if ( prime(i)){
            cout<<i<<endl;
        }
    }
    return 0;

}