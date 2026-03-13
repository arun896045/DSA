#include<iostream>
#include<math.h>
using namespace std;
int main(){
  cout<<"Enter the binary number:"<<endl;
  int x;
  cin>>x;
  int sum=0;
  int i=0;
  while(x!=0){
    int bit=x%10;
    if(bit==1){
        sum=(bit*pow(2,i))+sum;
    }
      x=x/10;
        i++;
  }
  cout<<sum<<endl;
    return 0;
}