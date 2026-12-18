#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;
int main(){
vector<int>val={4,5,4,3,4};
unordered_set<int>mp;
for(int i=0;i<val.size();i++){
    if(mp.find(val[i])!=mp.end()){
        cout<<"The duplicate number is: "<<val[i]<<endl;
        break;
    }
    mp.insert(val[i]);
}
}