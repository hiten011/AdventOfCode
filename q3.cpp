#include <bits/stdc++.h>
using namespace std;

int getInt(char c) {
    return (int) (c - '0');
}

string getLargest(string &s, int st = 0, int en = 11) {
    if (en == -1) return "";

    for (int i = st; i < s.size() - en; i++) {
        if (getInt(s[st]) < getInt(s[i])) {
            st = i;
        }
    }

    return s[st] + getLargest(s, st + 1, en - 1);
}

int main() {
    long long ans = 0;
    string in; cin >> in;
    while (in != "END") {
        long long num = stoll(getLargest(in));
        // cout << num << endl;
        ans += num;
        cin >> in;
    }

    cout << ans << endl;
}