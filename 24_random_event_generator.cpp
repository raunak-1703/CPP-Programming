#include <bits/stdc++.h>
#include <ctime>
using namespace std;

int main (){
    srand(time(0));
    int randNum = (rand()%5)+1;
    switch(randNum){
        case 1:
        cout<<"You  win a bumper sticker"<<endl;
        break;
        case 2:
        cout <<"You won a t-shirt"<<endl;
        break;
        case 3:
        cout<<"You won a free lunch"<<endl;
        break;
        case 4:
        cout<<"You won a gift card"<<endl;
        break;
        case 5:
        cout<<"Better luck next time"<<endl;
        break;
    }
    return 0;
}