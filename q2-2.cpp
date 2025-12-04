#include <bits/stdc++.h>
using namespace std;

vector<unordered_set<long long>> IIdsToNumDigit(11);
long long ans = 0;


void findInvalidIds() {
    for (int i = 1; i < 10e6; i++) {
        string s = to_string(i); string curNum = s + s;
        
        while (curNum.size() < 11) {
            long long val = stoll(curNum);
            IIdsToNumDigit[curNum.size()].insert(val);

            // cout << val << endl;

            curNum += s; 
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
