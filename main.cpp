#include <iostream>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    short secret = 1 + rand() % 100;
    short guess;

    cout << "welcome to the my second game on c++" << endl;

    while (true) {

        cout << "input secret number from 1 to 100: ";
        cin >> guess;

        if (guess == secret) {
            cout << "yep it's number: " << secret << endl;
            break;
        } else if (guess < secret) {
            cout << "too low,try again" << endl;
        } else if (guess > secret) {
            cout << "too high,try again" << endl;
        }
    }
    return 0;

}