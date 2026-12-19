#include<iostream>
using namespace std;
class room{
public:
int quantity; 
int length;
int weight;
room(){
    cout<<"Room created "<<endl;
}
room(int quantity){
    this->quantity = quantity;
    cout<<"Room created with quantity: "<<quantity<<endl;
}
int area(int length, int weight){
    cout<<"Room area: "<<length * weight<<endl;
    return length * weight;
}
};
class kitchen:public room{
public:
kitchen(){
    cout<<"Kitchen created "<<endl;
}
kitchen(int quantity) : room(quantity) {
    cout<<"Kitchen created with quantity: "<<quantity<<endl;
}
};
class store:public room{
public:
store(){
    cout<<"Store is created"<<endl;
}
int area(int length,int weight){
    cout<<"area of store is "<<length*weight<<endl;
}
};
int main(){
    room r;
    kitchen k(5);
    store s;
    s.length = 10;
    s.weight = 20;
    s.area(s.length, s.weight);
    store s2;
    s2.area(4,4);
}