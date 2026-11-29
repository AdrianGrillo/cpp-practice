#include <iostream>

using namespace std;

int main()
{
    int n = 0;
    int m = 0;

    cout << "Enter an integer: ";
    cin >> n;
    cout << "Enter another integer: ";
    cin >> m;

    int sum = n + m;
    int diff = n - m;

    cout << n << " + " << m << " is " << sum << "\n";
    cout << n << " - " << m << " is " << diff << "\n";

    return 0;
}