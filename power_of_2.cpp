// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/A

#include <bits/stdc++.h>
using namespace std;

bool isPower(long long N) {
    while(N > 1) {
        if(N % 2 != 0) {
            return false;
        }

        N /= 2;
    }

    return true;
}

int main() {
    long long N;
    cin >> N;


    if(isPower(N)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}