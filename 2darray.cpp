#include<iostream>
using namespace std;
int main(){
    int number[5]={1,2,6,9,5};
    int f=8;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(number[i]+number[j]==f){
                cout<<"we find this number by sum="<<f<<endl;
                break;
            }
        }
    }
}