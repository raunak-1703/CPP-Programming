#include <bits/stdc++.h>
#include  <ctime>
using namespace std;

int main (){
    srand(time(NULL));
    int num1 = (rand() % 6)+1;
    int num2 = (rand() % 6)+1;
    int num3 = (rand() % 6)+1;
    cout<<num1<<num2<<num3;
    return 0;
}