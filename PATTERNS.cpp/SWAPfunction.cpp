#include<iostream>
using namespace std;


// int main(){
//     int a,b;cin>>a>>b;
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     cout<<a<<" "<<b;

// }
int swap(int*x,int * y){
    int temp=*x;
    *x=*y;
    *y=temp;
    return 0;

}
int main(){
    int a,b;cin>>a>>b;
    swap(&a,&b);
    cout<<a<<" "<<b;
    
}