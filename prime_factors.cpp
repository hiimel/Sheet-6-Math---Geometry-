// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/J

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;

    bool isFactor = false;
    for(long long i = 2; i * i <= n; i++) {
        int count = 0;
        while(n % i == 0) {
            count++;
            n = n / i;
        }

        if(count > 0) {
            if(isFactor) {
                cout << '*';
            }

            cout << "(" << i << "^" << count << ")";
            isFactor = true;
        }
    }

    if(n > 1) {
        if(isFactor) {
            cout << '*';
        }

        cout << "(" << n << "^1)";
    }

    return 0;
}