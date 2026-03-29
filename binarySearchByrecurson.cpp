#include<iostream>
#include<vector>
using namespace std;
int Search(vector<int>v,int s,int e,int trg){
    if(s>e){
        return 0;
    }
    int mid=s+(e-s)/2;
    if(v[mid]==trg){ 
        return 1;
    }
    if(v[mid]>trg){
        e=mid-1;
        
    return Search(v,s,e,trg);
    }else{
        s=mid+1;
       
      return  Search(v,s,e,trg);
    }
}
int main(){
    vector<int>vec={1,2,3,4,5,6,7,8};
    int s=0;
    int trg=5;
    int e=vec.size()-1;
    int ans = Search(vec,s,e,trg);
    cout<<ans<<endl;
    return 0;
}