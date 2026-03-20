#include<iostream>
#include<vector>
using namespace std;
int findMax(vector<vector<int>>v){
    int max1=-1;
    
    for(int i=0;i<v.size();i++){
        int sum=0;
        for(int j=0;j<v[0].size();j++){
        sum+=v[i][j];
        }
        max1=max(max1,sum);
    };
    return max1;
}
int main(){
    vector<vector<int>>vec={{1,2,3},{4,5,6},{7,8,9}};
    cout<<"This is the max sum"<<findMax(vec);
    return 0;
}