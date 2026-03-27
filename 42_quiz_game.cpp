#include <bits/stdc++.h>
using namespace std;

int main (){
    string questions[]={"1. What year was c++ created?: ",
                        "2. Who invented c++?: ",
                        "3. What is predecessor of c++?: ",
                        "4. Is the earth flat?: "};
    string options[][4] = {{"A. 1985", "B. 1980", "C. 1995", "D. 2000"},
                           {"A. Dennis Ritchie", "B. Bjarne Stroustrup", "C. James Gosling", "D. Guido van Rossum"},
                           {"A. C", "B. Java", "C. Python", "D. C#"},
                           {"A. Yes", "B. No", "C. Sometimes", "D. Maybe"}};
    char correctAnswers[] = {'A', 'B', 'A', 'B'};
    int size = sizeof(questions)/sizeof(questions[0]);
    int score=0;
    char guess[size];
    for(int i =0;i<size;i++){
        cout<<"****************"<<endl;
        cout<<questions[i]<<endl;
        for(int j=0;j<sizeof(options[0])/sizeof(options[0][0]);j++){
            cout<<options[i][j]<<endl;
        }
        cout<<"Enter your answer: ";
        char temp;
        cin>>temp;
        guess[i] = toupper(temp);
        if(guess[i]==correctAnswers[i]){
            cout<<"Correct!"<<endl;
            score++;
        }
        else {
            cout<<"Wrong!"<<endl;
            cout<<"Correct answer- "<<correctAnswers[i]<<endl;
        }
    }
    
    cout<<"Your score is "<<score;
    return 0;
}