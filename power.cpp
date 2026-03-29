#include<iostream>
using namespace std;
double power(int a,int b){
 if(b==0){
    return 1;
 }
 if(b%2==0){
    double i=power(a,b/2); 
    return i*i;
 }else{
double i=power(a,b/2);
return a*i*i;}
}
int main(){
    int a ,b;
    cout<<"Enter the base:";
    cin>>a;
    cout<<"Enter the power:";
    cin>>b;
    double ans=power(a,b);
    cout<<ans<<endl;
    return 0;
}