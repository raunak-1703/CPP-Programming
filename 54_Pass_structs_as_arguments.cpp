#include <bits/stdc++.h>
using namespace std;
struct car{
    string model;
    int year;
    string color;
};
void printcar(car &car){
    cout<<&car<<endl;
    cout<<car.model<<endl;
    cout<<car.year<<endl;
    cout<<car.color<<endl;

}
void paintcar(car &car,string color){
    car.color=color;
    
}
int main (){
    car car1;
    car car2;
    car1.model = "Mustang";
    car1.year = 2023;
    car1.color = "blue";

    car2.model = "Duster";
    car2.year = 2024;
    car2.color= "green";
    cout<<&car1<<endl;
    printcar(car1);
    printcar(car2);
    paintcar(car1,"yellow");
    cout<<car1.color<<endl;

    return 0;
}