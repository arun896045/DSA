#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool isIsomorphic(string s1,string s2){
    vector<int>v1(26,-1);
    vector<int>v2(26,-1);
    if(s1.size()!=s2.size()){
        return false;
    }
    for(int i=0;i<s1.size();i++){
        char ch1=s1[i];
        char ch2=s2[i];

        if(v1[ch1-'a']!=v2[ch2-'a']){
            return false;
        }
       v1[ch1-'a']=v2[ch2-'a']=i;
    }
    return true;
}
int main(){
   string s1,s2;
   cin>>s1>>s2;
    if(isIsomorphic(s1,s2)){
        cout<<"this is the Isomorphic String"<<endl;
    }else{
        cout<<"This is not Isomorphic String"<<endl;
    }
return 0;
}