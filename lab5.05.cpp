#include <iostream>
#include <cmath>
using namespace std;

int d = 0;

double A(int n)
{
    d++;
    if (n == 1)
        return 1;
    else {
        double x = A(n - 1);
        return A(2 * x + 8 / (x * x)) / 3;
    }
}

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    double result = A(n);
    cout << "A(" << n << ") = " << result << endl;
    cout << "d: " << d << endl;

    return 0;
}
