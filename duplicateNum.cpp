#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;
int main(){
vector<int>val={4,5,6,3,4,2,3,7};
int slow=val[0];
int fast=val[0];
do{
    slow=val[slow];
    fast=val[val[fast]];
}while(slow!=fast);
while(slow!=val[fast]){
    slow=val[slow];
    fast=val[fast];
}
cout<<"The duplicate number is: "<<slow<<endl;
}