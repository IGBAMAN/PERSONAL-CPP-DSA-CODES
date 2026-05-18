// #include<iostream>
// using namespace std;
// int main(){
//     int n,a=n,nsp=1;cin>>n;
//     for(int i=1;i<=n;i++){
//         if(i==1){
//             for(int v=1;v<=2*n-1;v++){
//                 cout<<"*";
//             }
//             cout<<endl;
//         }
//         else{
//             for(int j=1;j<=n-i+1;j++){
//                 cout<<"*";

//             }
//             for(int k=1;k<=nsp;k++){
//                 cout<<" ";
//             }
//             nsp+=2;
//             for(int j=1;j<=n-i+1;j++){
//                 cout<<"*";

//             }
//             cout<<endl;

//         }
        
//     }
    
    
// }
#include<iostream>
using namespace std;
int main(){
    int n,nsp=1;cin>>n;
    for(int i=1;i<=n;i++){
        int a=1;
        if(i==1){
            for(int v=1;v<=2*n-1;v++){
                cout<<a;a++;
            }
            cout<<endl;
        }
        else{
            for(int j=1;j<=n-i+1;j++){
                cout<<a;a++;

            }
            for(int k=1;k<=nsp;k++){
                cout<<" ";a++;
            }
            nsp+=2;
            for(int j=1;j<=n-i+1;j++){
                cout<<a;a++;

            }
            cout<<endl;

        }
        
    }
    
    
}