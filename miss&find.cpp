#include<iostream>
#include<algorithm>
#include<map>
#include<unordered_map>
#include<vector>
using namespace std;
int main(){
vector<vector<int>> val={{1,3,2},{9,4,6},{9,7,8}};
vector<int>ans;
unordered_map<int,int>mp;
int a,b;
int n=val.size();
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(mp.find(val[i][j])!=mp.end()){
            a=val[i][j];
            ans.push_back(a);
        }
        mp.insert({val[i][j], 1});
    }
}
cout<<"The twise number is: "<<ans[0]<<endl;
}