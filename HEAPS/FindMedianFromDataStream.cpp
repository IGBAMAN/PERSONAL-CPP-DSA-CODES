
#include <iostream>
#include<iomanip>
#include<queue>
using namespace std;
    priority_queue<int> l;priority_queue<int,vector<int>,greater<int>> r;
    void addNum(int num) {
        if(l.size()==0 || (num<l.top())){
            l.push(num);
        }
        else{
            r.push(num);
        }
        if((l.size()>r.size()+1)){

            r.push(l.top());l.pop();
            
            
        }
        else if((l.size()+1<r.size())){
            
            l.push(r.top());r.pop();

        }
        
    }
    
    double findMedian() {
        if(l.size()>r.size()){
            return (double) l.top();
        }
        else if((l.size()<r.size())) return r.top();
        else{
            return (r.top()+l.top())/2.0;
        }
        
    }

int main() {
	int n;cin>>n;int arr[n];for(int i=0;i<n;i++) cin>>arr[i];
    
    for(int i=0;i<n;i++){
        addNum(arr[i]);
        cout<<findMedian()<<" ";
    }

}
