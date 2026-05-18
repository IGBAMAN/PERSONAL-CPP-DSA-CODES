#include <iostream>
#include<vector>
using namespace std;
    string countAndSay(int n){
        
        if(n==1) return "1";
        string str=countAndSay(n-1);
        if(n-1==8) return str;
        string ans="";
        for(int i=1,f=1;i<=str.size();i++){
            if(str[i]==str[i-1]) f+=1;
            else{
                ans+=to_string(f);
                
                ans+=str[i-1];f=1;
            }
        }
        return ans;
    
    }
int main(){
    string a="agajagja";
    cout<<a+"aaaaaaaaaa";

}
