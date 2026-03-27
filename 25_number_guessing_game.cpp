#include <bits/stdc++.h>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));
    int choice = 1;
    ;
    cout << "game starting..............." << endl;

    while (choice == 1)
    {
        int gennum = (rand() % 100) + 1;
        int guessednum;
        cout << "Enter your number between 1 to 100: ";
        int chance = 0;
        while (true)
        {
            chance++;
            cin >> guessednum;
            if (guessednum == gennum)
            {
                cout << "Yay you won the game in " << chance << " chances" << endl;
                break;
            }
            else if (guessednum > gennum)
            {
                cout << "Enter smaller number" << endl;
            }
            else
            {
                cout << "Enter larger number" << endl;
            }
            
        }
        cout << "Wanna play again? " << endl
             << "Enter 1 for yes" << endl
             << "Enter any other number for no" << endl;
        cin >> choice;
    }
    cout << "Thanks for playing............." << endl;
    return 0;
}
