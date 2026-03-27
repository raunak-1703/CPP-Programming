#include <bits/stdc++.h>
using namespace std;
void showbalance(double balance){
    cout<<"Your balance is "<<balance<<endl;
}
double deposit(){
    cout<<"How much money you want to deposit: ";
    double deposit;
    cin>>deposit;
    cout<<"Successfully deposited "<<deposit<<" to your account"<<endl;
    return deposit;
}
double withdrawl(double balance){
    cout<<"How much money you want to withdraw from your account: ";
    double withdraw;
    cin>>withdraw;
    if(withdraw<=balance){
        cout<<"Successfully withdrawn "<<withdraw<<" from your account"<<endl;
        return withdraw;
    }
    else{
        cout<<"Your balance is too low for this withdrawl!"<<endl;
        return 0;
    }
}

int main (){
    cout<<"Welcome to our Bank!"<<endl;
    double balance= 0;
    int choice;
do{
    cout<<"Enter the choice"<<endl;
    cout<<"Press 1 for checking the balance"<<endl;
    cout<<"Press 2 for money deposit"<<endl;
    cout<<"Press 3 for money withdrawl"<<endl;
    cout<<"Press 4 for exit"<<endl;
    cin>>choice;
    cin.clear();
    fflush(stdin);
    // above two line handles the error cases when we enter some other values 
    switch(choice){
        case 1:
        showbalance(balance);
        break;
        case 2:
        balance+= deposit();
        break;
        case 3:
        balance-= withdrawl(balance);
        break;
        case 4:
        cout<<"Thanks for visiting our bank!"<<endl;
        break;
        default:
        cout<<"Please enter a valid choice"<<endl;
        break;
    }
}
while(choice!=4); 
    return 0;
}
