#include<iostream>
#include<vector>
using namespace std;
void spiral(vector<vector<int>>v){
    int sc=0;
    int sr=0;
    int er=v.size()-1;
    int ec=v[0].size()-1;

while(sr<=er&&sc<=ec){
    for(int i=sc;i<=ec;i++){
        cout<<v[sr][i]<<" ";
       
    }
    for(int i=sr+1;i<=er;i++){
        cout<<v[i][ec]<<" ";    
    }
    for(int i=ec-1;i>=sc;i--){
        cout<<v[er][i]<<" ";
    }
for(int i=er-1;i>=sr+1;i--){
        cout<<v[i][sc]<<" ";
    }
    sr++;
    sc++;
    er--;
    ec-- ;
}
}

int main(){
    vector<vector<int>>vec={{1,2,3},{4,5,6},{7,8,9}};
    spiral(vec);
    // for(int i=0;i<vec.size();i++){
    //     for(int j=0;j<vec[0].size();j++){
    //         cout<<vec[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
}