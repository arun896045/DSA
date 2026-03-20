#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
string decodeString(string str ){
    string res="";
    for(int i=0;i<str.size();i++){
        if(str[i]!=']'){
            res.push_back(str[i]);
        }else{
           
            string s1="";
            
            while(!res.empty()&&res.back()!='['){
                 s1.push_back(res.back());
                 res.pop_back();
            }
            res.pop_back();
            reverse(s1.begin(),s1.end());
            //extract the number of the string
            string num="";
            while(!res.empty()&&(res.back()>='0'&&res.back()<='9')){
                num.push_back(res.back());
                 res.pop_back();    
            }
            reverse(num.begin(),num.end());
            int n =stoi(num);
            while(n){
                res+=s1;
                n--;
            } 
        }
    }
   return res;
}
int main(){
    cout<<"Enter the Encoded String:"<<endl;
    string str;
    cin>>str;
    decodeString(str);
    cout<<"Decoded String:"<<decodeString(str);
    return 0;
}