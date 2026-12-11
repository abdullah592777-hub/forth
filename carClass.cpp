#include<iostream>
using namespace std;
class engin{
public:
engin(){
    cout<<"engin is created "<<endl;
}
~engin(){
    cout<<"engin is destroyed "<<endl;
}
};
class tyre{
public:
tyre(){
    cout<<"tyre is  added"<<endl;
}
~tyre(){
    cout<<"tyre is removed "<<endl;
}
};
class car{
    engin e;
    tyre t;
    bool isStart;
public:
car(){
    isStart=false;
    cout<<"car is created "<<endl;
}
~car(){
    cout<<"car is destroyed "<<endl;
}
};
int main(){
    
    car c;
}