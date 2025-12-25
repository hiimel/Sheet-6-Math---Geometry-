// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/Lhmm

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) {
        int value = 1;
        for(int j = 0; j <= i; j++) {
            cout << value << " ";
            value = value * (i - j) / (j + 1);
        }

        cout << endl;
    }

    return 0;
}
