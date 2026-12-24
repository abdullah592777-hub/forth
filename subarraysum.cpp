#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>val={5,6,7,9,3,18,21};
int n=val.size();
int tar=12;
int count=0;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        for(int k=j+1;k<n;k++){
        int sum=val[i]+val[j]+val[k];
        if(sum==tar){
            count++;
            cout<<count;
        }
    }
}
}
cout<<count;
}