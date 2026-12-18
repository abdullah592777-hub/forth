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
int expsum=0;
int actualsum=0;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        actualsum+=val[i][j];
        if(mp.find(val[i][j])!=mp.end()){
            a=val[i][j];
            ans.push_back(a);
        }
        mp.insert({val[i][j], 1});
    }
}
cout<<"The twice number is: "<<ans[0]<<endl;
expsum=(n*n*(n*n+1))/2;
cout<<"The expected sum is: "<<expsum<<endl;
cout<<"The actual sum is: "<<actualsum<<endl;
b=a+expsum-actualsum;
cout<<"The missing number is: "<<b<<endl;
ans.push_back(b);
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
}