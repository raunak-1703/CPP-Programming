#include <bits/stdc++.h>
using namespace std;

int main (){
    // name.length() returns the length of string
    // name.empty() checks whether the string is empty or not
    // name.clear() clears the string
    // name.apped(string) adds the string to preexisting string wthout a space
    // name.at(index) fetches the character present at that index
    // name.insert(index,character); inserts the character at given index
    // name.find(character); returns the index of character 
    // name.erase(beginning index,ending index); erarses the portion of string 
    string name;
    cout<<"Enter yOur name";
    getline(cin,name);
    // name.length() function is used to return the length of string
    if(name.length()>12){
        cout<<"Your name can't be greater than 12 characters";
    }
    else{
        cout<<"Hello & welcome "<<name<<"  to my company"<<endl; 
    }
    // name.empty() returns whetehr the string is empty or not
    if(name.empty()) cout<<"You didn't entered your name"<<endl;
    else{
        cout<<"Hello "<<name<<endl;
    }
    name.clear(); // it clears the string
    cout<<"Hello "<<name;
    name.append("@gmail.com"); // it adds the string with the another string
    cout<<"Your username is "<<name<<endl;;
    string cut = "Raunak";
    cout<<cut.at(3)<<endl;
    string gfg ="Raunak";
    gfg.insert(0,"i");
    char f = gfg.at(0);
    cout<<f<<endl;
    string name= "raunak";
    cout<<name.find('a')<<endl;;
    name.erase(0,2);
    cout<<name;


    return 0;
}
