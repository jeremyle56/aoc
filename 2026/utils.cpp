#include <bits/stdc++.h>
using namespace std;

// Reads lines from stdin into a vector
bool readFile(vector<string> &lines) {
    string line;
    while (getline(cin, line)) {
        lines.push_back(line);
    }

    return true;
}

// Splits a string with a given delimiter to a vector
vector<string> split(string s, string delimiter) {
    size_t pos_start = 0, pos_end, delim_len = delimiter.length();
    string token;
    vector<string> res;

    while ((pos_end = s.find(delimiter, pos_start)) != string::npos) {
        token = s.substr(pos_start, pos_end - pos_start);
        pos_start = pos_end + delim_len;
        res.push_back(token);
    }

    res.push_back(s.substr(pos_start));
    return res;
}