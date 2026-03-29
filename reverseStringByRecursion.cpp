#include<iostream>
using namespace std;
void reverse(string& s,int i,int j){
    if(i>j){
        return ;
    }
    cout<<s<<endl;
    swap(s[i],s[j]);
    i++;
    j--;
    reverse(s,i,j);
}
int main(){
    string name="ArunChuahan";
    int i=0;
    int j=name.length()-1;
  
    reverse(name,i,j);
    cout<<name<<endl;
    return 0;
}