#include <iostream>
using namespace std;
int main()

{
    int row=5;
    //cout<<"enter the no of rows:";
    //cin>>row;
    for(int i=1;i<=row;i++){
        for (int j=1;j<=i;j++){
            for (int k=1;k<=(row-i);k++){
                cout<<" ";
            }

            cout<<"*";

        }
        cout<<endl;



    }
    return 0;


}

