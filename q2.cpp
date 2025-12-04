#include <bits/stdc++.h>
using namespace std;

vector<vector<long long>> IIdsToNumDigit(11);
long long ans = 0;
long long pow10_arr[] = {1, 10, 100, 1000, 10000, 100000};

long long pow_ll(int exp) {
    return pow10_arr[exp];
}

void findInvalidIds() {
    for (int digits = 2; digits <= 10; digits += 2) {
        int half = digits / 2;

        long long st = pow_ll(half - 1);
        long long en = pow_ll(half);

        for (long long j = st; j < en; j++) {
            long long val = j * pow_ll(half) + j;
            // cout << val << endl;
            IIdsToNumDigit[digits].push_back(val);
        }
    }
}

long long updateAns(const string& str) {
    int pos = str.find('-');

    long long a = stoll(str.substr(0, pos));
    long long b = stoll(str.substr(pos + 1));

    int digitL = pos;
    int digitR = str.size() - pos - 1;

    long long sum = 0;
    // cout << a << " " << b << endl;
    while (digitR >= digitL) {
        for (long long x : IIdsToNumDigit[digitR]) {
            // cout << x << endl;
            if (x >= a && x <= b)
                sum += x;
        }
        digitR--;
    }

    return sum;
}

int main() {
    findInvalidIds();

    string in;
    cin >> in;

    string cur = "";
    for (char c : in) {
        if (c == ',') {
            ans += updateAns(cur);
            cur.clear();
        } else {
            cur += c;
        }
    }

    ans += updateAns(cur);

    cout << ans << "\n";
}
