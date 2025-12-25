// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/X

#include <bits/stdc++.h>
using namespace std;

int main() {
    double x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    int min_x= min(min(x1, x2), min(x3, x4));
    int max_x = max(max(x1, x2), max(x3, x4));
    int min_y = min(min(y1, y2), min(y3, y4));
    int max_y= max(max(y1, y2), max(y3, y4));

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        double xi, yi;
        cin >> xi >> yi;

        if (xi >= min_x && xi <= max_x && yi >= min_y && yi <= max_y) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
