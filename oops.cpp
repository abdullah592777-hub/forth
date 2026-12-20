#include<iostream>
using namespace std;
class room{
public:
int total_number;
room(){
    cout<<"hello am a default room "<<endl;
}
room(int total_number){
    this->total_number=total_number;
    cout<<"THE TOTAL NUMBER OF ROOM using contructor IS "<<total_number<<endl;
}
room(room & a ){
    cout<<"hello am a copy room "<<endl;
}
void display(){
    cout<<"THE TOTAL NUMBER OF ROOM IS "<<total_number<<endl;
}
~room(){
    cout<<"hello am a destructor of a  room "<<endl;
}
};
class staff{
public:
staff(){
    cout<<"hello am a default staff "<<endl;
}
~staff(){
    cout<<"hello am a destructor staff "<<endl;
}
};
class resturant{
public:
resturant(){
    cout<<"hello am a default resturant"<<endl;
}
~resturant(){
    cout<<"hello am a destructor resturant "<<endl;
}
};
class HOTEL{
room R;
staff S;
resturant *T;
public:
HOTEL(){
    cout<<"HELLO AM A DEFAULT HOTEL"<<endl;
}
~HOTEL(){
    cout<<"HELLO AM A DEstruct a  HOTEL"<<endl;
}
};
int main(){
//   resturant r;
//     {
//     HOTEL h;
//     HOTEL h2;
// }
// room r;
// room r2(r);
// room r1(59); 
room r1;
r1.total_number=5;
r1.display();
room r2(5600);
}