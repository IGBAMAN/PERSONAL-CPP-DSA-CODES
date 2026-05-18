#include<bits/stdc++.h>
using namespace std;
int main(){
    ofstream samp("Samp.txt", ios::app);  //file created in write mode
    samp<<"This line should exist\n";
    samp<<"Here comes second line\n";
    samp.close();
    
    // ifstream read("Samp.txt");
    string line;

    fstream read("Samp.txt",ios::in);
    while(getline(read,line)){
        cout<<line<<endl;
    }
    read.close();

    fstream another;
    another.open("temp.txt",ios::out);
    another<<"What\n";
    another<<"Be";
    another.close();
    ifstream reader("temp.txt",ios::binary |ios::ate);
    cout<<endl<<reader.tellg()<<endl;
    reader.close();


}