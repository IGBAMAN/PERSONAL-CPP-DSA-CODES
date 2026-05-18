#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int n,m;
    void fill(vector<vector<int>>& image, int sr, int sc, int color,int reqColor){
        if( sr<0 || sc<0 || sr>=n || sc>=m) return; //out of bound of the grid
        if(image[sr][sc]!=color) return;
        image[sr][sc]=reqColor;
        fill(image,sr+1,sc,color,reqColor);
        fill(image,sr,sc-1,color,reqColor);
        fill(image,sr-1,sc,color,reqColor);
        fill(image,sr,sc+1,color,reqColor);

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color) return image;
        n =image.size();m=image[0].size();
        fill(image,sr,sc,image[sr][sc],color);
        return image;
        
    }
};
int main(){
    Solution s;
}