#include<iostream>
using namespace std;
int gcd(int a,int b){
  while(a!=b){
    if(a==0){
        return b;
    }
    if(b==0){
        return a;
    }
    if(a==1||b==1){
        return 1;
    }
    if(a>b){
        a=a-b;
    }else{
        b=b-a;
    }
  } 
  return a;
}
int main(){
    int a,b;
    cout<<"Enter the a and b:"<<endl;
    cin>>a>>b;
    if(a==0){
        cout<<"gcd is b:"<<b<<endl;
        return 0;
    }
    if(b==0){
        cout<<"gcd is a:"<<a<<endl;
        return 0;
    }
    if(a>b){
     cout<<gcd(a,b);
    }else{
      cout<<gcd(b,a);
     }
    return 0;
}