#include <bits/stdc++.h>
using namespace std;
class Animal{
    public:
    bool alive =true;
    void eat(){
        cout<<"This animal is eating"<<endl;
    }

};
class Dog: public Animal{
    public:
    void bark(){
        cout<<"The dog goes woof"<<endl;
    }
};
class Cat: public Animal{
    public:
    void meow(){
        cout<<"The cat goes meow"<<endl;
    }
};
class shape{
    public:
    double area;
    double volume;
};
class cube: public shape{
   public:
   double side;
   cube(double side){
       this->side = side;
       this->area=  6*side*side;
       this->volume = side*side*side;
   }
};
class sphere : public shape{
    public:
    double radius;
    sphere(double radius){
        this->radius = radius;
        this->area = 4*3.14*radius*radius;
        this->volume = (4/3)*3.14*radius*radius*radius;
    }
};
int main (){
    // inheritancee = A class can receieve attributes and methods from another class
    //    children classes are inherit from parent classes
    //    Helps to reuse similar code found within multiple classes
    Dog d1;
    cout<<d1.alive<<endl;
    d1.eat();
    d1.bark();
    Cat c1;
    c1.meow();
    cube e1(54);
    sphere s1(5.3);
    cout<<"Cube"<<endl;
    cout<<e1.side<<endl;
    cout<<e1.area<<endl;
    cout<<e1.volume<<endl;
    cout<<"Sphere"<<endl;
    cout<<s1.radius<<endl;
    cout<<s1.area<<endl;
    cout<<s1.volume<<endl;
    return 0;
}