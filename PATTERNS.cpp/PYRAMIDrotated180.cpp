#include <iostream>
using namespace std;
int main()
{
    int row;
    cout<<"enter the no of row:";
    cin>>row;
    for (int i=1;i<=row;i++){
        for(int j=row;j>=1;j--){
            if(j>(i)){
                cout<<" ";

            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }

}