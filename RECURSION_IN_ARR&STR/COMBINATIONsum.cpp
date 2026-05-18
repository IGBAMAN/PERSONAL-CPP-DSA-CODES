#include<iostream>
#include<vector>
using namespace std;


// void test(int arr[],int t,vector<int> v){
//     if(t<0) return;
//     if(t==0){
//         for(int i=0;i<v.size();i++){
//             cout<<v[i]<<" ";
//         }
//         cout<<endl;
//         return;
//     }
//     for(int i=0;i<4;i++){
//         v.push_back(arr[i]);
//         test(arr,t-arr[i],v);
//         v.pop_back();
//     }
// }
void test1(int arr[],int t,vector<int> v,int idx){
    if(t<0) return;
    if(t==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=idx;i<4;i++){
        v.push_back(arr[i]);
        test1(arr,t-arr[i],v,i);
        v.pop_back();
    }
}

int main(){
    int arr[4]={10,5,7,8};int t=15;vector<int> v;
    ///giving all possible permutations of combination sum of target  test(arr,t,v);
    test1(arr,t,v,0);//giving unique combination of target


    

    
}