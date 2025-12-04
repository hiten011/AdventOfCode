#include <bits/stdc++.h>
using namespace std;

int main()
{
    int curPos = 50;
    long long ans = 0;
    string curMove;

    // read moves until "#" or EOF
    while (cin >> curMove && curMove != "#")
    {
        long long num = stoll(curMove.substr(1));

        if (curMove[0] == 'R')
        {
            // every 100 steps to the right passes 0
            ans += (curPos + num) / 100;
            curPos = (curPos + num) % 100;
        }
        else
        { // 'L'
            // count positive t in [1..num] with t ≡ curPos (mod 100)
            if (curPos == 0)
            {
                // first positive t that lands on 0 is t=100
                ans += num / 100;
            }
            else if (num >= curPos)
            {
                // first t = curPos, then +100, +200, ...
                ans += (num - curPos) / 100 + 1;
            }
            // update position mod 100 (avoid negatives)
            curPos = (int)((curPos - (num % 100) + 100) % 100);
        }
    }

    cout << ans << '\n';
    return 0;
}
