#include <bits/stdc++.h>
using namespace std;

int main (){
//    for(int i=1;i<=3;i++){
//     for(int j=1;j<=10;j++){
//         cout<<j<<" ";
//     }
//     cout<<endl;
//    }
int rows,columns;
cout<<"Enter the number of rows: ";
cin>>rows;
cout<<"Enter the number of columns: "<<endl;
cin>>columns;
for(int i=1;i<=rows;i++){
    for(int j=1;j<=columns;j++){
        cout<<"* ";
    }
    cout<<endl;
}
    return 0;
}