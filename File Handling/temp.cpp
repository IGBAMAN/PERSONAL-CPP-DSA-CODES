#include<bits/stdc++.h>
using namespace std;
int main(){
    int amt=5905080,withdraw;string s="fyfyig";int den;cin>>withdraw;
    try{
       
        if(withdraw<0){
            throw(runtime_error("Enter Valid amt"));
        }
        if(withdraw>amt){
            throw(out_of_range("Know your limits A$$hole"));
        }
        if(withdraw==1000){
            string msg="You are broke loser!!!!";
            throw(msg);
        }


    }
    catch(logic_error &e){
        cout<<e.what();
    }
    catch(invalid_argument &e){
        cout<<e.what();
    }
    catch(bad_alloc){
        cout<<"Enter valid amt";
    }
    catch(string s){
        cout<<s;
    }
    catch(exception &e){
        cout<<e.what();
    }
    catch(int &amt){
        cout<<amt;
    }
    catch(...){
        cout<<"Don't fkin ask me now ";
    }
}