#include <iostream>
using namespace std;

int sum(int a){
    int count=0;
    for (int i=1;i<=a;i++){
        count+=i;
    }
    return count;

}
    
int main()   
{
    int n;
    cin>>n;
    sum(n);
    cout<<"the sum of"<<" "<<n<<" "<<"numbers is"<<sum(n);
}