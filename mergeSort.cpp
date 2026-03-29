#include<iostream>
#include<vector>
using namespace std;
void mergerArr(int arr[],int s,int mid,int e){
   int i=s;
   int j=mid+1;
   vector<int>vec;
   while(i<=mid && j<=e){
      if(arr[i]<=arr[j]){
        vec.push_back(arr[i]);
        i++;
      }else{
        vec.push_back(arr[j]);
        j++;
      }
   }
   while(i<=mid){
    vec.push_back(arr[i]);
   i++;
   }
   while(j<=e){
    vec.push_back(arr[j]);
    j++;
   }

   for(int k=0;k<vec.size();k++){
       arr[k+s]=vec[k];
   }

}
void mergeSort(int arr[],int s,int e){
    if(s>=e){
     return ;
    }
    int mid=s+(e-s)/2;
    //Left part of array;
    mergeSort(arr,s,mid);
    //Right part;

    mergeSort(arr,mid+1,e);

    mergerArr(arr,s,mid,e);
}
 int main(){
    int n=6;
    int arr[n]={89,87,65,43,21,6435};
    int s=0;
    int e=n-1;
    mergeSort(arr,s,e);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
 }