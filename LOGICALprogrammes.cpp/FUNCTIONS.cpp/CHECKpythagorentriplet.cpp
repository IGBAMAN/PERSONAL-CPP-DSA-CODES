#include <iostream>
using namespace std;
bool pyth(int a,int b,int c){
    if ((a*a)==(b*b)+(c*c)){
        return true;

    }
    return false;
    
}
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    if(pyth(a,b,c)){
        cout<<"Yes it is pythagoren triplet";
    }
    else{
        cout<<"it is not a pythagoren triplet";
    }

}