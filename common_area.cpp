// Link : https://codeforces.com/group/MWSDmqGsZm/contest/223338/problem/Y

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;

        int left = INT_MIN;
        int bottom = INT_MIN;
        int right = INT_MAX;
        int top = INT_MAX;

        for(int j = 0; j < n; j++) { 
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;

            left = max(left, x1);
            bottom = max(bottom, y1);
            right = min(right, x2);
            top = min(top, y2);
        }

        long long area = 0;
        if(left < right && bottom < top) {
            area = (long long) (right - left) * (top - bottom);
        }

        cout << "Case #" << (i + 1) << ": " << area << endl;  
    }

    return 0;
}