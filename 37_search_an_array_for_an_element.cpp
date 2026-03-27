#include <bits/stdc++.h>
using namespace std;
void linearsearch(string name[],int size,string element){
      int index =-1;
    for(int i=0;i<size;i++){
        if(name[i]==element){
            index =i;
            cout<<"string "<<element<<" found at index "<<index<<endl;
            break;
        }
    }
    if(index==-1){
        cout<<"string is not present"<<endl;
    }
}

int main (){
    string name[]={"raunak","krish","Himanshu","Harsh","Virat","David","Rajat"};
    int size = sizeof(name)/sizeof(string);
    cout<<"Enter the element to search for: ";
    string element;
    cin>>element;
    linearsearch(name,size,element);
    return 0;
}