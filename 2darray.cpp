#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    // int number[5]={1,2,6,9,5};
    // int f=8;
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<5;j++){
    //         if(number[i]+number[j]==f){
    //             cout<<"we find this number by sum="<<f<<endl;
    //             break;
    //         }
    //     }
    // }
vector<int>number={1,2,6,9,5};
    int st=0,end=number.size()-1;
    int find;
    cin>>find;
    sort(number.begin(),number.end());
    bool k=true;
    for(int i=0;i<number.size();i++){
        if(number[st]+number[end]==find){
            cout<<"we find this number by sum="<<find<<endl;
            k=false;
            break;
        }
        else if(number[st]+number[end]<find){
            st++;
        }
        else{
            end--;
        }
    }
   if(k){
     cout<<"we can't find this number by sum="<<find<<endl;
   }
}