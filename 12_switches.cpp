#include <bits/stdc++.h>
using namespace std;

int main (){
    // int month;
    // cout<<"Enter the month: ";
    // cin>>month;
    // switch (month){
    //     case 1: 
    //     cout<<"it is january";
    //     break;
    //     case 2: 
    //     cout<<"it is february";
    //     break;
    //     case 3: 
    //     cout<<"it is march";
    //     break;
    //     case 4: 
    //     cout<<"it is april";
    //     break;
    //     case 5: 
    //     cout<<"it is may";
    //     break;
    //     case 6: 
    //     cout<<"it is june";
    //     break;
    //     case 7: 
    //     cout<<"it is july";
    //     break;
    //     case 8: 
    //     cout<<"it is august";
    //     break;
    //     case 9: 
    //     cout<<"it september";
    //     break;
    //     case 10: 
    //     cout<<"it is october";
    //     break;
    //     case 11: 
    //     cout<<"it is novemeber";
    //     break;
    //     case 12: 
    //     cout<<"it is december";
    //     break;
    //     default:
    //     cout<<"Please enter numbers between 1-12";
    char grade;
    cout<<"What letter grade:  ";
    cin>>grade;
    switch (grade){
        case 'A' :
        cout<< "You did great";
        break;
        case 'B':
        cout<<"You did good";
        break;
        case 'C':
        cout<<"You did okay";
        break;
        case 'D':
        cout<<"You did not do good";
        break;
        case 'F':
        cout<<"You failed!";
        break;
        default:
        cout<<"Plese ener valid grades only";
    }
    return 0;
}