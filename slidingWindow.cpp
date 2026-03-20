#include<vector>
#include<iostream>
using namespace std;
int main(){
    vector<int>v={13,3,4,5,6,5,3,2,4,5,69,8,65,4};
    int s=0;
    int e=0;
    int maxi=INT32_MIN;
    int winSize=3;
    int sum=0;
    for(;e<winSize;e++){
      sum+=v[e];
    }
   maxi=max(maxi,sum);
   while(e<v.size()){
    sum+=v[e];
    sum-=v[s];
    maxi=max(maxi,sum);
    e++;
    s++;
   }
   cout<<"Result of subarray:"<<maxi<<endl;
    return 0;
}