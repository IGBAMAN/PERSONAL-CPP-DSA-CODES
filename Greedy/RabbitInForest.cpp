#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
#include<algorithm>
#include<climits>
using namespace std;
class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> s;int res=0;
        for(int i:answers) s[i]++;
        for(auto i:s){
            int freq=i.second;
            if(i.first==0) res+=freq;
            else {   // [2,4] 4 isn't of same as 2 as then 2 would be wrong
                res+=(freq/(i.first+1))*(i.first+1);  //if one rabbit gives x ans then if x+1 rabbits of that same color will be asked ans they will give same ans so max x+1 rabbits could be talking about each other 
                //here grouping the same color rabbits that are pointing each other 
                if(freq%(i.first+1)) res+=i.first+1;
            }
        }
        return res;
        
    }
};
int main(){
    int n;cin>>n;vector<int> rab(n);for(int i=0;i<n;i++) cin>>rab[i];
    Solution ans; cout<<ans.numRabbits(rab);
}