#include<iostream>
#include<math.h>
using namespace std;

int main(){
   cout<<"Enter the value of N:"<<endl;
   int n;
   cin>>n;
    int sum=0;
   int fact=1;
   while(n!=0){
     int  r=n%2;
     r=r*fact;
    sum=sum+r;
    fact=fact*10;
    n=n/2;
   }
   cout<<sum<<endl;
 
    return 0;
}