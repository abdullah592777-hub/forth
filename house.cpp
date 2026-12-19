#include<iostream>
using namespace std;
class room{
public:
int quantity; 
room(){
    cout<<"Room created "<<endl;
}
room(int quantity){
    this->quantity = quantity;
}
~room(){
    cout<<"Room destroyed "<<endl;
}
void display(){
    cout<<"Room quantity: "<<quantity<<endl;
}
};
class kitchen:public room{
public:
kitchen(){
    cout<<"Kitchen created "<<endl;
}
kitchen(int quantity){
    this->quantity = quantity;
}
~kitchen(){
    cout<<"Kitchen destroyed "<<endl;
}
void display(){
    cout<<"Kitchen quantity: "<<quantity<<endl;
}
};
class area:public house{
public:

};
class store{
int length;
public:
store(){
    cout<<"Store created "<<endl;}
store(int length){
    this->length = length;
}
~store(){
    cout<<"Store destroyed "<<endl;
}
void display(){
    cout<<"Store length: "<<length<<endl;
}
};
class house{
    room r;
    kitchen k;
    store s;
    float marla;
public:
house(){
    cout<<"House created "<<endl;}
house(float marla, room r, kitchen k, store s): r(r), k(k), s(s){
    this->marla = marla;
}
~house(){
    cout<<"House destroyed "<<endl;
}
void display(){
    cout<<"House marla: "<<marla<<endl;
    r.display();
    k.display();
    s.display();
}
};
int main(){
    // house h(100.5, room(5), kitchen(2), store(10));
    // h.display();
    // return 0;
}