#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>
#include<iomanip>
#include<list>
#include<queue>
#include<set>
#include<map>
#include<string>
using namespace std;
string findmaxPrifix(vector<string>str){
   sort(str.begin(),str.end());
   string ans;
   string s1=str[0];
   string s2=str[str.size()-1];
   int i=0,j=0;
   while(i<s1.size()&&j<s2.size()){
      if(s1[i]==s2[j]){
         ans.push_back(s1[i]);
         i++;j++;
      }else{
         break;
      }
   }
   return ans;

}
int main(){
   int n;
   cout<<"Enter the number of string:"<<endl;
   cin>>n;
   vector<string>str(n);
   int i=0;
   while(i<n){
      cin>>str[i];
      i++;
   }
   cout<<"Max lenght of common prifix:"<<findmaxPrifix(str);
   return 0;   
}
   