// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/P

#include <bits/stdc++.h>
using namespace std;

int countFactDigits(long long n) {
    if(n < 0) {
        return 0;
    }

    if(n <= 1) {
        return 1;
    }

    double digits = 0;
    for(int i = 2; i <= n; i++) {
        digits += log10(i);
    }

    return floor(digits) + 1;
}

int main() {
    int n;
    cin >> n;

    cout << "Number of digits of " << n << "! is " << countFactDigits(n) << endl;
    return 0;
}