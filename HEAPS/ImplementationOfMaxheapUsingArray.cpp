#include<iostream>
#include<vector>
using namespace std;
class MaxHeap{
public:
    vector<int> v;
    int idx=1;
    MaxHeap(int n){
        for(int i=1;i<=n;i++) v.push_back(0);
    }
    int top(){
        return v[1];
    }
    void push(int val){
        if(idx==1){
            v[idx]=val;idx++;return;
        }
        int j=idx;
        v[j]=val;
        while(j>1){
            if(v[j/2]<v[j]){
                swap(v[j/2],v[j]);j/=2;
            }
            else break;
        }
        idx++;

    }
    void pop(){
        if(idx==0) cout<<"Invalid";
        v[1]=v[--idx];
        if(idx==1) return;
        int j=1;
        while(true){
            int l=2*j,r=2*j+1;
            if(l>idx) break;
            if(r>idx){
                 if(v[j]<v[l]){
                    swap(v[j],v[l]);
                    j=l;
                }
                break;

            }
            if(v[j]>v[l] && v[j]>v[r]) break;
            if(v[l]>v[r]){
                if(v[j]<v[l]){
                    swap(v[j],v[l]);
                    j=l;
                }
                else break;

            }
            else{
                if(v[j]<v[r]){
                    swap(v[j],v[r]);
                    j=r;
                }
                else break;
            }
        }
        
    }
    void print(){
        for(int i=1;i<=idx;i++) cout<<v[i]<<" ";
        cout<<endl;
    }


};
int main(){
    MaxHeap pq(10);
    pq.push(1);pq.push(3);pq.push(4);pq.push(-1);pq.pop();
    pq.print();
    pq.push(-1);pq.push(-2);pq.pop();
    pq.print();
}