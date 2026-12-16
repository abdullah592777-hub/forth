#include<iostream>
#include<algorithm>
#include<map>
#include<unordered_map>
#include<vector>
using namespace std;
int main(){
vector<int>a{1,4,7,6,8,3};
int t=9;
unordered_map<int,int>m;
vector<int>v;
for(int i=0;i<a.size();i++){
    int first=a[i];
    int second=t-first;
    if(m.find(second)!=m.end()){
        // v.push_back(first);
        // v.push_back(second);
        v.push_back(second);
        v.push_back(first);
        break;
    }
    m[first]=i;
}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
}