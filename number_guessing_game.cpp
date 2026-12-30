#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main() {
    srand(time(0)); //Generate a random number and never repeat it 
    char choice; //choice to play again 

    do {
        int secret = rand() % 100 + 1; //find Random Number between 1 and 100
        int guess;
        int attempt = 0;
        do {
            cout << "Enter your Guessed Number(1-100)  = ";
            cin >> guess;
            attempt++;

            if (guess > secret) {
                cout << "Too High " << endl;
            }
            else if (guess < secret) {
                cout << "Too Low " << endl;
            }
            else {
                cout << "Congratulations Correct Answer ! Attempt " << attempt << endl;
            }
        } while (guess != secret);
            cout << "Would you Like to Play Again y/n " << endl;
            cin >> choice;
    } while (choice == 'y' || choice == 'Y'); //to play again 
    return 0;
    }

