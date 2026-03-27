#include <bits/stdc++.h>
using namespace std;
class Human{
    public:
    string name="Ranak";
    string occupation="Doctor";
    int age=34;;
    void drink(){
        cout<<"This person is drinking"<<endl;
    }
    void eat(){
        cout<<"This person is eating"<<endl;
    }
    void sleep(){
        cout<<"This person is sleeping"<<endl;
    }
};
class cars{
    public: 
    string make;
    string model;
    int year;
    string color;
    void accelerate(){
        cout<<"You stepped  on the gas"<<endl;
    }
    void brake(){

        cout<<"You stepped on the brake"<<endl;
    }
};
int main (){
    // object = A collection of attributes and methods
    // They can have a characteristics and could perform actions
    // can be used to mimic real world items  (e.g. phones,books,dogs)
    // created from a class which acts as a blueprint 
    Human h1;
    h1.name ="Raunak";
    h1.occupation="Engineer";
    h1.age = 21;

    cout<<h1.name<<endl;
    cout<<h1.occupation<<endl;
    cout<<h1.age<<endl;

    h1.eat();
    h1.drink();
    h1.sleep();

    Human h2;
    h2.name="Krish";
    h2.occupation="Engineer";
    h2.age = 34;

    cout<<h2.name<<endl;
    cout<<h2.occupation<<endl;
    cout<<h2.age<<endl;

    h2.drink();
    h2.sleep();
    h2.eat();

    Human h3;
    cout<<h3.name<<endl;
    cout<<h3.occupation<<endl;
    cout<<h3.age<<endl;

    cars c1;

    c1.make = "Ford";
    c1.model ="Mustang";
    c1.year = 2023;
    c1.color="Silver";

    cout<<c1.make<<endl;
    cout<<c1.model<<endl;
    cout<<c1.year<<endl;
    cout<<c1.color<<endl;

    c1.accelerate();
    c1.brake();


    return 0;
}