#include <bits/stdc++.h>
#include <ctime>
using namespace std;

int main()
{
    cout << "Game starting........." << endl;
    int choice = 1;
    srand(time(0));
    while (choice == 1)
    {
        int points, c_score, p_score;
        c_score = p_score = 0;
        cout << "For how many points you want to play this game: ";
        cin >> points;
        cin.clear();
        fflush(stdin);
        while (c_score != points && p_score != points)
        {
            int c_choice = (rand() % 3) + 1;
            int p_choice;
            cout << "Enter your choice" << endl;
            cout << "Enter 1 for rock" << endl;
            cout << "Enter 2 for paper" << endl;
            cout << "Enter 3 for scissor" << endl;
            cin >> p_choice;
            cin.clear();
            fflush(stdin);
            if (p_choice == 1)
            {
                if (c_choice == 1)
                {
                    cout << "It's a draw" << endl;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 2)
                {
                    cout << "Computer wins" << endl;
                    c_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 3)
                {
                    cout << "You win" << endl;
                    p_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else
                {
                    cout << "Please enter a valid choice";
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
            }
            else if (p_choice == 2)
            {
                if (c_choice == 1)
                {
                    cout << "You win" << endl;
                    p_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 2)
                {
                    cout << "It's a draw" << endl;

                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 3)
                {
                    cout << "Computer wins" << endl;
                    c_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else
                {
                    cout << "Please enter a valid choice";
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
            }
            else if (p_choice == 3)
            {
                if (c_choice == 1)
                {
                    cout << "Computer wins" << endl;
                    c_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 2)
                {
                    cout << "You win" << endl;
                    p_score++;
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else if (c_choice == 3)
                {
                    cout << "It's a draw!" << endl;

                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
                else
                {
                    cout << "Please enter a valid choice";
                    cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
                }
            }
            else
            {
                cout << "Please enter a valid choice!" << endl;
                cout << "Player_score = " << p_score << " computer_score= " << c_score << endl;
            }
        }
        cout << "Want to play this game again?" << endl;
        cout << "Enter 1 for yes" << endl;
        cout << "Enter any other number for no" << endl;
        cin >> choice;
        cin.clear();
        fflush(stdin);
    }
    cout << "Thanks for playing the game" << endl;
    return 0;
}