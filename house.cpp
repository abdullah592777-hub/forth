#include<iostream>
using namespace std;
class room{
public: 
room(){
    cout<<"Room created "<<endl;
}
~room(){
    cout<<"Room destroyed "<<endl;
}
};
class kitchen{
public:
kitchen(){
    cout<<"Kitchen created "<<endl;
}
~kitchen(){
    cout<<"Kitchen destroyed "<<endl;
}
};
class store{
public:
store(){
    cout<<"Store created "<<endl;}
~store(){
    cout<<"Store destroyed "<<endl;
}
};
class house{
    room r;
    kitchen k;
    store s;
public:
house(){
    cout<<"House created "<<endl;}
~house(){
    cout<<"House destroyed "<<endl;
}
};
int main(){
    house h;
    return 0;
}