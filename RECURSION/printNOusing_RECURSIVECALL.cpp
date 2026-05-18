#include<iostream>
using namespace std;
void print(int n){
    if(n==0) return;//after executingfact(0)it will go reverse f(1)-->f(2)-->f(3)
    print(n-1); //since f(0) already executed so it will bw ignored
    cout<<n<<endl;

}
int main(){
    int n;cin>>n;
    print(n);
}
