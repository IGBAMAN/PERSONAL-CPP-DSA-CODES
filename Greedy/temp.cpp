#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>
#include<climits>
using namespace std;

bool Balanced(int x,int y){
    return (x==y) || (x==y+1);
}

double median(priority_queue<int> &max,priority_queue<int,vector<int>,greater<int>> &min,int x,int y){
    if(x==y) return (max.top()+min.top())/2.0;
    return max.top();
}

vector<double> findMedian(vector<int> &v,int k){
    priority_queue<int> max;
    priority_queue<int,vector<int>,greater<int>> min;
    int x=0,y=0;
    
    max.push(v[0]);
    x++;
    
    for(int i=1;i<k;i++){
        if(v[i]>max.top()){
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
    }

    vector<double> ans;
    unordered_map<int ,int > m;
    ans.push_back(median(max,min,x,y));

    for(int i=k;i<v.size();i++){
        int prevElementidx=i-k;
        int outNum = v[prevElementidx];
        
        m[outNum]++;
        if(outNum <= max.top()) x--;
        else y--;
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
        while(!max.empty() && m[max.top()] > 0){
            m[max.top()]--;
            max.pop();
        }
        while(!min.empty() && m[min.top()] > 0){
            m[min.top()]--;
            min.pop();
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
        cout << endl;
    }
    return 0;
}