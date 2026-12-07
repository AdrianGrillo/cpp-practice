#include <iostream>

// Sum of the first n odd numbers: 1 + 3 + 5 + ... Should equal n * n.
int sumOfOdds(int n)
{
    int sum{0};
    for (int i{0}; i < n; ++i)
        sum += 2 * i + 1;
    return sum;
}

// Sum of every integer from lo to hi, inclusive.
int sumRange(int lo, int hi)
{
    int sum{0};
    for (int i{lo}; i < hi; ++i)
        sum += i;
    return sum;
}

int main()
{
    std::cout << "Enter a positive integer n: ";
    int n{};
    std::cin >> n;

    int odds{sumOfOdds(n)};
    std::cout << "Sum of the first " << n << " odd numbers: " << odds
              << (odds == n * n ? "  (OK)\n" : "  (WRONG)\n");

    int range{sumRange(1, n)};
    std::cout << "Sum of 1 to " << n << ": " << range
              << (range == n * (n + 1) / 2 ? "  (OK)\n" : "  (WRONG)\n");

    return 0;
}