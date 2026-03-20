#include<iostream>
#include<string>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;
int main(){
string s="pbbcggttciiippooaais";
int k=2;
stack<pair<char,int>>st;
for(int i=0;i<s.length();i++){
    char ch=s[i];
    if(!st.empty()&&st.top().first==ch){
        st.top().second++;
        if (st.top().second==k){
            st.pop();
        }
    }else{
        st.push({ch,1});
    }
}
string s1="";

while(!st.empty()){
    while(st.top().second){
  s1.push_back(st.top().first);
  st.top().second--;
    };
   st.pop(); 
}
reverse(s1.begin(),s1.end());
cout<<"This is the our Sorted string:"<<s1<<endl;


}