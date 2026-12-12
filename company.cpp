#include<iostream>
using namespace std;
class man{
public:
man(){
    cout<<"man is created "<<endl;
}
~man(){
    cout<<"man is destroyed "<<endl;
}
};
class employee{
public:
employee(){
    cout<<"employee is created "<<endl;
}
~employee(){
    cout<<"employee is destroyed "<<endl;
}
};
class task{
public:
task(){
    cout<<"task is  added"<<endl;
}
~task(){
    cout<<"task is removed "<<endl;
}
};
class company{
    man m;
    task t;
    employee *e;
    bool isStart;
public:
company(){
    isStart=false;
    cout<<"company is created "<<endl;
}
~company(){
    cout<<"company is destroyed "<<endl;
}
};
int main(){
   employee *e1 = new employee();{
    company c1;
   } 
   delete e1;
}
