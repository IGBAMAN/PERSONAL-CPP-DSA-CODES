#include<iostream>
using namespace std;
int stair(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    return stair(n-1)+stair(n-2);//total no of combination for path will be sum of paths if  1 step choosen and if  2 step chosen
}
int main(){
    int n;cin>>n;
    cout<<stair(n);
}
//if 3 jumps allowed 
// int stair(int n){
//     if(n==1) return 1;
//     if(n==2) return 2;
//     if(n==3) return 4;
//     return stair(n-1)+stair(n-2)+stair(n-3);//total no of combination for path will be sum of paths if  1 step choosen and if  2 step chosen
// }
// int main(){
//     int n;cin>>n;
//     cout<<stair(n);
// }