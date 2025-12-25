// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    if(T == 1) {
        string s;
        int x;
        cin >> s >> x;

        long long decimal_number = 0;
        for(int i = 0; i < s.size(); i++) {
            int value;
            char ch = s[i];
            if(ch >= '0' && ch <= '9') {
                value = ch - '0';
            } else if(ch >= 'A' && ch <= 'Z') {
                value = ch - 'A' + 10;
            }

            decimal_number = decimal_number * x + value;
        }

        cout << decimal_number << endl;

    } else if(T == 2) {
        long long N;
        int X;
        cin >> N >> X;

        if (N == 0) {
            cout << 0 << endl;
            return 0;
        }

        string result = "";

        while (N > 0) {
            int rem = N % X;

            char ch;
            if (rem < 10)
                ch = '0' + rem;
            else
                ch = 'A' + (rem - 10);

            result = ch + result;
            N /= X;
        }

        cout << result << endl;
    }

    return 0;
}

