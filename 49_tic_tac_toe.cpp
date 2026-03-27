#include <bits/stdc++.h>
#include <ctime>
using namespace std;

void drawBoard(char *spaces)
{
    cout << " _____ _____ _____" << endl;
    cout << "|     |     |     |" << endl;
    cout << "| " << spaces[0] << "   | " << spaces[1] << "   | " << spaces[2] << "   |" << endl;
    cout << "|_____|_____|_____|" << endl;

    cout << "|     |     |     |" << endl;
    cout << "| " << spaces[3] << "   | " << spaces[4] << "   | " << spaces[5] << "   |" << endl;
    cout << "|_____|_____|_____|" << endl;

    cout << "|     |     |     |" << endl;
    cout << "| " << spaces[6] << "   | " << spaces[7] << "   | " << spaces[8] << "   |" << endl;
    cout << "|_____|_____|_____|" << endl;
}
void playerMove(char *spaces, char player)
{
    int number;
    do
    {
        cout << "Input the number from 1-9 where you want to put the marker: ";
        cin >> number;
        if (number >= 1 && number <= 9)
        {
            if (spaces[number - 1] == ' ')
            {
                spaces[number - 1] = player;
                break;
            }
            else
            {
                cout << "That place is already occupied." << endl
                     << "Try again" << endl;
            }
        }
        else
        {
            cout << "Invalid Input" << endl
                 << "Please enter number only between 1-9" << endl;
        }
    } while (true);
}
void computerMove(char *spaces, char computer)
{
    
    
    while (true)
    {
        int number = (rand() % 9) + 1;
        if (spaces[number - 1] == ' ')
        {
            spaces[number - 1] = computer;
            break;
        }
    }
}
int checkWinner(char *spaces, char player, char computer)
{
    if (spaces[0] != ' ' && spaces[0] == spaces[3] && spaces[3] == spaces[6])
    {
        return 1;
    }
    else if (spaces[1] != ' ' && spaces[1] == spaces[4] && spaces[4] == spaces[7])
    {
        return 1;
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[5] && spaces[5] == spaces[8])
    {
        return 1;
    }
    else if (spaces[0] != ' ' && spaces[0] == spaces[1] && spaces[1] == spaces[2])
    {
        return 1;
    }
    else if (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[4] == spaces[5])
    {
        return 1;
    }
    else if (spaces[6] != ' ' && spaces[6] == spaces[7] && spaces[7] == spaces[8])
    {
        return 1;
    }
    else if (spaces[0] != ' ' && spaces[0] == spaces[4] && spaces[4] == spaces[8])
    {
        return 1;
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[4] && spaces[4] == spaces[6])
    {
        return 1;
    }
    return -1;
}
bool checkTie(char *spaces)
{
    for (int i = 0; i < 9; i++)
    {
        if (spaces[i] == ' ')
        {
            return false;
        }
    }
    return true;
}
int usertoss()
{
    
    int coin = (rand() % 2) + 1;
    string result;
    if (coin == 1)
        result = "HEADS";
    else
    {
        result = "TAILS";
    }
    string toss;
    cout << "Time for Toss!" << endl;
    cout << "Heads or Tails: ";
    cin >> toss;
    for (int i = 0; i < toss.length(); i++)
    {
        toss[i] = toupper(toss[i]);
    }
    if (toss == result)
    {
        cout << "Player has won the toss" << endl;
        return 1;
    }
    else
    {
        cout << "Computer has won the toss" << endl;
        return 0;
    }
}
int main()
{
    cout<<"Game Starting......"<<endl;
    srand(time(0));
    char spaces[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    char player = 'X';
    char computer = 'O';
    bool running = true;
    int points;
    cout << "For how many points you want to play this game: ";
    cin >> points;
    int c_points, p_points;
    c_points = p_points = 0;
    int choice =1;
    do{
    do
    {
        int t= usertoss();
        int count = 0;
        if (t == 1)
        {
            do
            {
                int c_move = 0;
                drawBoard(spaces);
                playerMove(spaces, player);
                int p = checkWinner(spaces, player, computer);
                if (p == 1)
                {
                    drawBoard(spaces);
                    cout << "player has won this round" << endl;
                    p_points++;
                    cout << "current standing:" << endl
                         << "Player- " << p_points << endl
                         << "Computer- " << c_points << endl;
                    break;
                }
                drawBoard(spaces);
                cout<<"Computer is playing the move....."<<endl;
                computerMove(spaces, computer);
                c_move++;
                int c = checkWinner(spaces, player, computer);
                if (c == 1)
                {
                    drawBoard(spaces);
                    cout << "computer has won this round" << endl;
                    c_points++;
                    cout << "current standing:" << endl
                         << "Player- " << p_points << endl
                         << "Computer- " << c_points << endl;
                    break;
                }
                if (c_move == 5 && c != 1)
                {
                    cout << "This round ended in a draw" << endl;
                    break;
                }
            } while (true);
        }
        else 
        {
            do
            {
                int p_move = 0;
                drawBoard(spaces);
                cout<<"Computer is playing the move....."<<endl;
                computerMove(spaces, computer);
                int c = checkWinner(spaces, player, computer);
                if (c == 1)
                {
                    drawBoard(spaces);
                    cout << "computer has won this round" << endl;
                    c_points++;
                    cout << "current standing:" << endl
                         << "Player- " << p_points << endl
                         << "Computer- " << c_points << endl;
                    break;
                }
                drawBoard(spaces);
                playerMove(spaces, player);
                p_move++;
                int p = checkWinner(spaces, player, computer);
                if (p == 1)
                {
                    drawBoard(spaces);
                    cout << "player has won this round" << endl;
                    p_points++;
                    cout << "current standing:" << endl
                         << "Player- " << p_points << endl
                         << "Computer- " << c_points << endl;
                    break;
                }
                if (p_move == 5 && p != 1)
                {
                    drawBoard(spaces);
                    cout << "This round ended in a draw" << endl;
                    break;
                }
            } while (true);
        }
        if(c_points==points){
            cout<<"Computer has won the game"<<endl;
        }
        else if(p_points==points){
            cout<<"Player has won the game"<<endl;
        }
        for (int i = 0; i < 9; ++i) spaces[i] = ' ';
    }

while (c_points != points && p_points != points);
cout<<"Want to play this game again?"<<endl;
cout<<"Enter 1 for yes"<<endl;
cout<<"Enter any other number for no"<<endl;
cin>>choice;

    }
    while(choice==1);
    cout<<"Thanks for playing the game";
return 0;
}