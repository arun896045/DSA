#include<iostream>

#include<string>
using namespace std;
int main(){
 string s="0001101101";
 int s1=0;
 int e=0;
 int k=2;
 int l=0;
 int countzer=0;
 for(;e<s.size();e++){
    if(s[e]=='0'){
        countzer++;
    } 
    
    while(countzer>k){
        if(s[s1]=='0'){
           countzer--;
        }
        s1++;
    }
   
    l= e-s1+1;
 }
 cout<<"max lenght of string is:"<<l<<endl;
    return 0;
}