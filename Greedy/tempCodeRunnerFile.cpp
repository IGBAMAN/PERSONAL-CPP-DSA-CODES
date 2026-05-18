#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>
#include<climits>
using namespace std;
bool Balanced(int x,int y){
    return (x==y) || (x>=y);
}
double median(priority_queue<int> &max,priority_queue<int,vector<int>,greater<int>> &min,int x,int y){
    if(x==y) return (max.top()+min.top())/2.0;
    return max.top();
}

vector<double> findMedian(vector<int> &v,int k){
    priority_queue<int> max;priority_queue<int,vector<int>,greater<int>> min;int x=0,y=0;
    max.push(v[0]);x++;
    for(int i=1;i<k;i++){
        if(v[i]>median(max,min,x,y)){
            min.push(v[i]);y++;
            if(!Balanced(x,y)){
                max.push(min.top());
                min.pop();y--;x++;
            }
            
        }
        else {
            max.push(v[i]);x++;
            if(!Balanced(x,y)){
                min.push(max.top());
                max.pop();y++;x--;
                
            }
        }
        


    }vector<double> ans;unordered_map<int ,int > m;
    ans.push_back(median(max,min,x,y));
    for(int i=k;i<v.size();i++){
        int prevElementidx=i-k;
        //if heaps contains more than k elements then adjusting the size of heap by looking wheer prev element might exist
        if(v[prevElementidx]>median(max,min,x,y)) y--;
        else x--;
        if(v[i]>median(max,min,x,y)){
            min.push(v[i]);y++;
            if(!Balanced(x,y)){
                max.push(min.top());
                min.pop();y--;x++;
            }
            
        }
        else {
            max.push(v[i]);x++;
            if(!Balanced(x,y)){
                min.push(max.top());
                max.pop();y++;x--;
                
            }
        }
        //before checking the median now check whether prev elements do not interfere in finding the median
        m[v[prevElementidx]]++;
        while(m[max.top()]>0){ //prev element exists at the top of max heap
            //there could be multiple prev elements that could come at the top so removing it with while loop
            max.pop();
            // x--;
            // if(!Balanced(x,y)){
            //     max.push(min.top());
            //     min.pop();y--;x++;

            // }

        }
        while(m[min.top()]>0){
            min.pop();
            // y--;
            // if(!Balanced(x,y)){
            //     min.push(max.top());
            //     max.pop();y++;x--;
            // }

        }
        ans.push_back(median(max,min,x,y));
    }
    return ans;
    
}

int main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;vector<int> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        vector<double> res=findMedian(v,k);
        for(double r:res) cout<<r<<" ";

    }
    
}