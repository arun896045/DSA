#include<vector>
#include<iostream>
using namespace std;
int main(){
int n;
vector<int>v;
cout<<"Enter the row:"<<endl;
cin>>n;
int** ptr=new int*[n];
for(int i=0;i<n;i++){
    int m;
    cout<<"Enter the value of collum on :"<<i<<"s rows"<<endl;
    cin>>m;
    v.push_back(m);
    ptr[i]=new int[m];
}
for(int i=0;i<n;i++){
    
    for(int j=0;j<v[i];j++){
        cin>>ptr[i][j];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<v[i];j++){
        cout<<ptr[i][j]<<" ";
    }
    cout<<endl;
}



    return 0;
}