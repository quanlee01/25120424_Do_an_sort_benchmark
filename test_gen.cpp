#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <random>
#include <algorithm>
#include <limits>

using namespace std;

string gen_string(mt19937& rng, int min_len, int max_len, bool narrow_vocab) {
    uniform_int_distribution<int> len_dist(min_len, max_len);
    int len = len_dist(rng);
    uniform_int_distribution<int> char_dist('a', narrow_vocab ? 'c' : 'z'); 
    string s;
    s.reserve(len);
    for (int i = 0; i < len; ++i) {
        s.push_back(static_cast<char>(char_dist(rng)));
    }
    return s;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        return 1;
    }

    string prob = argv[1];
    int test_id = stoi(argv[2]);

    if (test_id < 1 || test_id > 5) {
        return 1;
    }

    int n = 0;
    if (prob == "int" || prob == "strlexi") {
        n = 100000;
    } else if (prob == "strlenlexi" || prob == "strlenelxi") {
        n = 10000; 
    } else {
        return 1;
    }

    string filename = "test00" + to_string(test_id) + ".in";
    ofstream out(filename);
    if (!out) {
        return 1;
    }

    out << n << "\n";
    mt19937 rng(1337 + test_id * 100);

    if (prob == "int") {
        vector<int> data(n);
        if (test_id == 1) {
            uniform_int_distribution<int> dist(numeric_limits<int>::min(), numeric_limits<int>::max());
            for (int& x : data) x = dist(rng);
        } else if (test_id == 2) {
            uniform_int_distribution<int> dist(numeric_limits<int>::min(), numeric_limits<int>::max());
            for (int& x : data) x = dist(rng);
            sort(data.begin(), data.end());
        } else if (test_id == 3) {
            uniform_int_distribution<int> dist(numeric_limits<int>::min(), numeric_limits<int>::max());
            for (int& x : data) x = dist(rng);
            sort(data.begin(), data.end(), greater<int>());
        } else if (test_id == 4) {
            uniform_int_distribution<int> dist(-5, 5);
            for (int& x : data) x = dist(rng);
        } else if (test_id == 5) {
            uniform_int_distribution<int> dist(0, 2);
            int vals[] = {numeric_limits<int>::min(), 0, numeric_limits<int>::max()};
            for (int& x : data) x = vals[dist(rng)];
        }
        for (int x : data) out << x << "\n";
    } else {
        vector<string> data(n);
        bool narrow = (test_id == 4); 
        for (int i = 0; i < n; i++) {
            data[i] = gen_string(rng, 10, 100, narrow);
        }

        if (test_id == 2) {
            if (prob == "strlexi") {
                sort(data.begin(), data.end());
            } else {
                sort(data.begin(), data.end(), [](const string& a, const string& b) {
                    if (a.length() != b.length()) return a.length() < b.length();
                    return a < b;
                });
            }
        } else if (test_id == 3) {
            if (prob == "strlexi") {
                sort(data.begin(), data.end(), greater<string>());
            } else {
                sort(data.begin(), data.end(), [](const string& a, const string& b) {
                    if (a.length() != b.length()) return a.length() > b.length();
                    return a > b;
                });
            }
        } else if (test_id == 5) {
            for (int i = 0; i < n; i++) {
                data[i] = gen_string(rng, (i % 2 == 0) ? 10 : 100, (i % 2 == 0) ? 10 : 100, true);
            }
        }
        for (const string& s : data) out << s << "\n";
    }
    return 0;
}