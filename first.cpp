#include<iostream>
using namespace std;
int main(){
  int a=0;
  int b=1;
  int n;
  cout<<"Enter the nth Febonachi Series:"<<endl;
  cin>>n;
  for(int i=0;i<n;i++){
    int nextNumber=a+b;
    cout<<nextNumber<<endl;
    a=b;
    b=nextNumber;
  }
  return 0;
}