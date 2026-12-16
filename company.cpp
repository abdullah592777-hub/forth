#include<iostream>
using namespace std;
class CEO{
    string name;
    int age;
    string company;
public:
CEO(){
    cout<<"CEO constructor called"<<endl;
}
~CEO(){
    cout<<"CEO destructor called"<<endl;
}
    CEO(string name, int age, string company){
        this->name = name;
        this->age = age;
        this->company = company;
    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Company: " << company << endl;
    }
};
class worker{
    string name;
    int id;
public:
worker(){
    cout<<"Worker constructor called"<<endl;
}
worker operator+(const worker& other) {
    worker result;
    result.name = this->name + " & " + other.name;
    result.id = this->id + other.id; // Example logic for combining IDs
    return result;
}
~worker(){
    cout<<"Worker destructor called"<<endl;
}
    worker(string name, int id){
        this->name = name;
        this->id = id;
    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};
class product{
    string name;
    double price;
public:
product(){
    cout<<"Product constructor called"<<endl;
}
~product(){
    cout<<"Product destructor called"<<endl;
}
    product(string name, double price){
        this->name = name;
        this->price = price;
    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
    }
};
class sales{
    int paint ;
    int shirt;
public:
sales(int paint, int shirt){
        this->paint = paint;
        this->shirt = shirt;
    }
sales(){
    cout<<"am a sales class constructor"<<endl;
}
sales operator+(const sales& other) {
    sales result;
    result.paint = this->paint + other.paint;
    result.shirt = this->shirt + other.shirt; // Example logic for combining sales
    return result;
}
~sales(){
    cout<<"am a sales class destructor"<<endl;
}
void display(){
        cout << "Paint Sales: " << paint << endl;
        cout << "Shirt Sales: " << shirt << endl;
    }
};
class company{
    CEO ceo;
    worker * w;
    product p;
public:
company(){
    cout<<"Company constructor called"<<endl;
}
~company(){
    cout<<"Company destructor called"<<endl;
}
    company(CEO ceo, worker * w, product p): ceo(ceo), w(w), p(p) {}
    void display(){
        cout << "CEO Details: " << endl;
        ceo.display();
        cout << "Worker Details: " << endl;
        w->display();
        cout << "Product Details: " << endl;
        p.display();
    }
};
int main(){
    CEO ceo("John Doe", 50, "TechCorp");
    worker w("Jane Smith", 101);
    product p("Gadget", 299.99);
    company comp(ceo, &w, p);
    comp.display();
    worker w2("Alice Johnson", 102);
    worker combinedWorker = w + w2;
    combinedWorker.display();
    sales s1(10, 20);
    sales s2(15, 25);
    sales combinedSales = s1 + s2;
    combinedSales.display();
    return 0;
}