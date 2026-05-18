#include <iostream>
using namespace std;
int linearsearch(int a,int b,int arr[]){
    for (int i=0;i<b;i++){
        if (arr[i]==a){
            return i;
        }
    }
    return -1;


}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cin>>key;
    cout<<linearsearch(key,n,arr);
}