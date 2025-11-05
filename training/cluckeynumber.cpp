#include <iostream>
using namespace std;

long long power(long long x, long long n) {
    if (n == 0) return 1;
    long long a = power(x, n / 2);
    if (n % 2 == 0)
        return a * a;
    else
        return a * a * x;
}

long long solve(long long n) {
    return power(2, n + 1) - 2;
}

int main() {
    long long n;
    cin >> n;
    cout << solve(n);
    return 0;
}
