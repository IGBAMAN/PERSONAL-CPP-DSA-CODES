#include<iostream>
#include<math.h>
using namespace std;
    bool isps(int x){
        int root=sqrt(x);
        if(root*root==x) return true;
        else return false;
    }
    bool judgeSquareSum(int c) {
        int x=0,y=c;
        while(x<=y){
            if(isps(x) && isps(y)) return true;
            else if(!isps(y)){
                        int root=sqrt(y);y=root*root;
                        x=c-y;
            }
            else {
                        int root=sqrt(x)+1;x=root*root;
                        y=c-x;
            }
        }
       
        return false;
    }
int main(){
    cout<<judgeSquareSum(1000);
}