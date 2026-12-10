#include<iostream>
using namespace std;
int main(){
    string str[2][3] = {{"apple", "banana", "cherry"}, {"date", "fig", "grape"}};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<str[i][j]<<"  ";
        }
        cout<<endl;
    }
}