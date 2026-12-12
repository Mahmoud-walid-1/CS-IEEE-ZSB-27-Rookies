#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    if (n % 4 != 0 && n % 4 != 3) {
        cout << "NO\n";
        return 0;
    }

    vector<int> s1, s2;

    if (n % 4 == 0) {
        for (int i = 1; i <= n; i += 4) {
            s1.push_back(i);
            s1.push_back(i + 3);

            s2.push_back(i + 1);
            s2.push_back(i + 2);
        }
    } else { // n % 4 == 3
        s1 = {1, 2};
        s2 = {3};

        for (int i = 4; i <= n; i += 4) {
            s1.push_back(i);
            s1.push_back(i + 3);

            s2.push_back(i + 1);
            s2.push_back(i + 2);
        }
    }

    cout << "YES\n";

    cout << s1.size() << '\n';
    for (int x : s1) cout << x << ' ';
    cout << '\n';

    cout << s2.size() << '\n';
    for (int x : s2) cout << x << ' ';
    cout << '\n';
}