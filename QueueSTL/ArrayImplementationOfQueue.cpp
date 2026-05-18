#include<iostream>
#include<vector>
using namespace std;
class queue{
public:
    vector<int> arr;int f,r,s=0;
    queue(int n){
        vector<int> v(n);
        f=0,r=0;arr=v;
    }
    void push(int x){
        if(r==arr.size()){
            cout<<"Qeue Overflow"<<endl;return;
        }
        arr[r]=x;r++;s++;
    }
    void pop(){
        if(s==0) cout<<"Qeue Underflow";
        f++;s--;

    }
    int front(){
        if(s==0){
            cout<<"Qeue Underflow";return -1;
        }
        else return arr[f];
    }
    int back(){
        if(s==0){
            cout<<"Qeue overflow"<<endl;return -1;
        }
        else return arr[r-1];
    }
    int size(){
        return s;
    }
    void display(){
        for(int i=f;i<r;i++) cout<<arr[i]<<" ";
    }

};
int main(){
    queue q(6);q.push(10);q.push(20);q.push(30);q.push(11);q.push(11);q.push(17);q.display();
    cout<<q.size();
}