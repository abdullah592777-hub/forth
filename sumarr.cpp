#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>a{1,2,4,4,3};
int target = 5;
bool t=false;
for(int i=0;i<a.size();i++){
   for(int j=i+1;j<a.size();j++){
       if(a[i]+a[j]==target){
           cout<<a[i]<<" "<<a[j]<<endl;
           t=true;
           break;
       }
   }
   if(t){
    break;
   }
}
}