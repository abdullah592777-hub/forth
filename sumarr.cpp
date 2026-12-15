#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
vector<int>a{1,2,4,5,3};
sort(a.begin(),a.end());
int st=0;
int end=a.size()-1;
int target = 4;
for(int i=0;i<a.size();i++){
  if(a[st]+a[end]==target){
    cout<<a[st]<<" "<<a[end]<<endl;
     cout<<st<<" "<<end<<endl;
    break;
  }
  else if(a[st]+a[end]<target){
    st++;
  }
  else{
    end--;
  }
}
}