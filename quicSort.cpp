#include<iostream>
using namespace std;
int partition(int arr[],int s,int e){
    int el=arr[s];
    int cnt=0;
    for(int i=s+1;i<=e;i++){
         if(el>arr[i]){
            cnt++;
         }
}
 int pivoteidx=s+cnt;
 swap(arr[pivoteidx],arr[s]);
int i=s;
int j=e;
while(i<pivoteidx&&j>pivoteidx){
    while(arr[i]<arr[pivoteidx]){
        i++;
    }
    while(arr[j]>arr[pivoteidx]){
        j--;
    }
    swap(arr[i],arr[j]);

}
return pivoteidx;
}

void quicSort(int arr[],int s,int e){
    if(s>e){
        return;
    }

    int p=partition(arr, s, e);
    //left part partition
    quicSort(arr,s,p-1);
    //for right part 
    quicSort(arr,p+1,e); 
}
int main(){
    int n=7;
    int arr[n]={10,80,30,90,40,50,70};
    int s=0;
    int e=n-1;
    quicSort(arr,s,e);
    for(int i=0 ;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}