#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>>vec={{1,2,3},{4,5,6},{7,8,9}};
    int i=0;
    for(int i=0;i<vec.size();i++){
        for(int j=0;j<vec[0].size();j++){
            cout<<vec[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    while(i<vec[0].size()){
        if(i%2==0){
            for(int j=0;j<vec.size();j++){
                cout<<vec[j][i]<<" ";
            }
        }else{
            for(int j=vec.size()-1;j>=0;j--){
                cout<<vec[j][i]<<" ";
            }
            
        }
       cout<<endl;
        i++;
    }
    return 0;
}