#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<unordered_map>
using namespace std;
//can we devide an even size arry into n/2 pairs each having sum equals k
bool canArrange(vector<int>& arr, int k) {
    unordered_map<int,int> s;
    for(int  i=0;i<arr.size();i++){
        arr[i]=(arr[i]%k+k)%k;
        s[arr[i]]++;
    }
    if(s.find(0)!=s.end()){
        if(s[0]%2!=0) return false;
        s.erase(0); //so it doesn't interfere with the other no as k-0 is k and it will look for k and 
    }
    for(auto i:s){
        int ele=i.first;
        int rem=k-ele;
        if(s.find(rem)==s.end()) return false;
        if(s[rem]!=s[ele]){
            return false;
        }
    }
    return true;
}
int main(){
    vector<int> arr={-4,-7,5,2,9,1,10,4,-8,-3};int k=3;
    if(canArrange(arr,k)) cout<<"true";
    else cout<<false;
}