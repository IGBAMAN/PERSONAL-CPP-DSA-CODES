#include<iostream>
using namespace std;
int count_setbits(int n){
    int count=0;
    while(n>0){
        n=(n & n-1); //& bit ops until all the setbits become 0 or n becomes 0
        count++;
    }
    return count;
}
int main(){
    int n;cin>>n;cout<<count_setbits(n);
}