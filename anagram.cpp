#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    string str1="pankaj";
    string str2="Arun";
    int count1[26]={0};
    int count2[26]={0};
    for(int i=0;i<str1.size();i++){
        int n=0;
        char ch=str1[i];
        n=ch-'a';
        count1[n]++;
    }
    cout<<endl;
    for(int i=0;i<str2.size();i++){
        int n=0;
        char ch=str2[i];
        n=ch-'a';
        count2[n]++;
    }
    bool flag=true;
    for(int i=0;i<26;i++){
        if(count1[i]!=count2[i]){
            flag=false;
            break;
        }
    }
 if(flag){
    cout<<"This word is anagram"<<endl;
 }else{
    cout<<"This word is not anagram"<<endl;
 }
   return 0;
}