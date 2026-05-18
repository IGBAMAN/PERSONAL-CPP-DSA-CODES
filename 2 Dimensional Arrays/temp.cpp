#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
	string a;getline(cin,a);
    int b,max=0,n=a.size();
    for(int i=0;i<n;i++){
        b=1;
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]) b+=1;
        }
        if(max<b) max=b;
        
    }
    cout<<max;char letter;
    for(int i=0;i<n;i++){
        b=1;
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]) b+=1;
        }
        if(b==max){
            letter=a[i]; 
            cout<<" "<<letter;
    }   }
    
}