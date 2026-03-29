#include<iostream>
#include<vector>
using namespace std;
int Search(int* ptr,int k,int n){
    if(n==0){
        return 0;
}
 if(k==ptr[0]){
    return 1;
 }else{
    Search(ptr+1,k,n-1);
 }
}
int main(){
    int arr[5]={1,2,3,4,5};
    int k=1;
    int size=5;
    int ans= Search(arr,k,size);
    if(ans){
        cout<<"Yes this number is present:"<<k<<endl;
    }else{
        cout<<"This number is not present"<<endl;
    }
    return 0;
}
