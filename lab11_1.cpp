#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    cout << "Press Enter 3 times to reveal your future.";

    string line;
    for (int i = 0; i < 3; i++)
    {
        getline(cin, line);
    }

    string grade[9] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};

    srand(time(0));
    int n = rand() % 9;

    cout << "You will get " << grade[n] << " in this 261102.";

    return 0;
}