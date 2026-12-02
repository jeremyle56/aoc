#include "../utils.h"

///////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////

// Part 1 Solution
void solveP1(vector<string> &lines) {
    map<int, int> cnt;
    for (string l : lines) ++cnt[stoi(l)];

    vector<pair<int, int>> srt(cnt.begin(), cnt.end());
    sort(srt.begin(), srt.end(), [](auto &a, auto &b) { return a.second > b.second; });
    cout << "Answer for Part 1: " << srt[0].first * srt[1].first * srt[2].first << endl;
}

///////////////////////////////////////////////////////////////////////////////

// Part 2 Solution
void solveP2(vector<string> &lines) {
    map<int, int> cnt;
    for (string l : lines) ++cnt[stoi(l)];

    vector<pair<int, int>> srt(cnt.begin(), cnt.end());
    sort(srt.begin(), srt.end(), [](auto &a, auto &b) { return a.second < b.second; });
    cout << "Answer for Part 2: " << srt[0].first * srt[1].first * srt[2].first << endl;
}

///////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////

// Main function
int main() {
    vector<string> lines;
    if (!readFile(lines)) {
        return EXIT_FAILURE;
    }

    solveP1(lines);
    solveP2(lines);
}