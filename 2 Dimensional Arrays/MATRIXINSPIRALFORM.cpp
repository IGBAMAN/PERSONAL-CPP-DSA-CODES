#include<iostream>
using namespace std;
int main(){
    int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
    int minr=0,maxr=2,minc=0,maxc=3;
    while(minr<=maxr && minc<=maxc){
        //right
        for(int j=minc;j<=maxc;j++){
            cout<<arr[minr][j]<<" ";
        }
        if(minr>maxr || minc>maxc) break;
        minr++;
        //down
        for(int k=minr;k<=maxr;k++){
            cout<<arr[k][maxc]<<" ";
        }
        maxc--;
        if(minr>maxr || minc>maxc) break;
        //left
        for(int m=maxc;m>=minc;m--){
            cout<<arr[maxr][m]<<" ";
        }
        maxr--;
        if(minr>maxr || minc>maxc) break;
        //top
        for(int n=maxr;n>=minr;n--){
            cout<<arr[n][minc]<<" ";
        }
        minc++;
        if(minr>maxr || minc>maxc) break;//because in this case it is going to print extra 6 do dry run
        //alternative for break could be counter variable which will print 12 elements only
    }
}

