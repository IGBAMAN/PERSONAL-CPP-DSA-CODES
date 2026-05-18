#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
// int main() {
// 	string a;getline(cin,a);
//     int b,max=0,n=a.size();
//     for(int i=0;i<n;i++){
//         b=1;
//         for(int j=i+1;j<n;j++){
//             if(a[i]==a[j]) b+=1;
//         }
//         if(max<b) max=b;
        
//     }
//     cout<<max;char letter;
//     for(int i=0;i<n;i++){
//         b=1;
//         for(int j=i+1;j<n;j++){
//             if(a[i]==a[j]) b+=1;
//         }
//         if(b==max){
//             letter=a[i]; 
//             cout<<" "<<letter;
//     }   }
    
// }
//alternative optimised method
int main() {
    string a;getline(cin,a);
    vector <int> v(26,0);
    for(int i=0;i<a.size();i++){
        int asc=(int)a[i];
        v[asc-97]+=1;
    }
    int max=0;
    for(int i=0;i<26;i++){
        if(v[i]>max)  max=v[i];
    }
    for(int i=0;i<26;i++){
        if(v[i]==max){
            cout<<(char)(97+i)<<" ";
        }
        
    }
    cout<<max;

	return 0;
}