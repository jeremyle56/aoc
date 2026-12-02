#include "../utils.h"

string s = "roygbv";
string s1 = "rvbgyo";

///////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////

// Part 1 Solution
int solveP1(string l) {
    int res = 0, cur = 0;

    for (char c : l) {
        int x = s.find(c);
        res += (x - cur + 5) % 6 + 1;
        cur = x;
    }

    return res;
}

///////////////////////////////////////////////////////////////////////////////

// Part 2 Solution
void solveP2(string l) {
    sort(l.begin(), l.end(), [](auto a, auto b) { return s1.find(a) < s1.find(b); });
    cout << "Answer for Part 2: " << solveP1(l) << endl;
}

///////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////

// Main function
int main() {
    vector<string> lines;
    if (!readFile(lines)) {
        return EXIT_FAILURE;
    }

    cout << "Answer for Part 1: " << solveP1(lines[0]) << endl;
    solveP2(lines[0]);
}