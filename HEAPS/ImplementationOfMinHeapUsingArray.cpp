#include<iostream>
using namespace std;
class Heap{
public:
    int arr[100];int i;
    Heap(){
        i=1;
    }
    void push(int val){
        if(i==1){
            arr[i]=val;
        }
        else{
          arr[i]=val;
          int j=i;
          while(j>1){
            if(arr[j]<arr[j/2]){
                int t=arr[j/2];arr[j/2]=arr[j];arr[j]=t;j/=2;
            }
            else break;
          }
        }
        i++;

    }
    int top(){
        return arr[1];
    }
    void pop(){
        if(i==0) cout<<"Invalid"<<endl;
        arr[1]=arr[--i];
        if(i==1) return;
        int j=1;
        while(true){
            int l=2*j,r=2*j+1;
            if(l>i) break;
            if(r>i){
                if(arr[j]>arr[l]){
                    swap(arr[j],arr[l]);
                    j=l;
                }
                break;
            }
            if(arr[j]<arr[l] && arr[j]<arr[r]) break;
            if(arr[l]<arr[r]){
                if(arr[j]>arr[l]){
                    swap(arr[j],arr[l]);
                    j=l;
                }
                else break;
                
            }
            else{
                if(arr[j]>arr[r]){
                   swap(arr[j],arr[r]);
                    j=r; 
                }
                else break;
                
            }

        }


        
    }
    void print(){
        for(int j=1;j<i;j++) cout<<arr[j]<<" ";
        cout<<endl;
    }

};
int main(){
    Heap pq;
    pq.push(1);pq.push(3);pq.push(4);pq.push(-1);pq.pop();
    pq.print();
    pq.push(-1);pq.push(-2);pq.pop();
    pq.print();


}