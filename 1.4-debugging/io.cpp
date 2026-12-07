#include <iostream>
#include "io.h"

using namespace std;

int readNumber()
{
    int n = 0;

    cout << "Enter an integer: ";
    cin >> n;

    return n;
}

void writeAnswer(int res)
{
    cout << "Answer: " << res << "\n";
    return;
}
