#include <iostream>
#include <random>
using namespace std;

inline int GenerateNum()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> distribution(1, 10);
    int random_int = distribution(gen);
    return random_int;
};

inline int StartGame()
{
    int number;
    int autoNum = GenerateNum();
    cout << "Guess number between (1,10): ";
    cin >> number;

    if (number == autoNum)
    {
        cout << "You Guess correct number." << endl;
    }
    else
    {
        cout << "You Guess wrong number." << endl;
    }
    return 0;
}
int main()
{
    int code = 1;
    while (code != 0)
    {
        cout << "Enter code (1 for start game || 0 for exit): ";
        cin >> code;
        if (code == 1)
        {
            StartGame();
        }
        else
        {
            exit(0);
        }
    }
    return 0;
}