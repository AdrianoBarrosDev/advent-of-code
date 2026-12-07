#include "day2.h"

void solve02(const string& path) {

    ifstream file(path);
    if(!file.is_open()) {
        cout << "Error opening the file!" << endl;
        return;
    }

    map<char, int> m = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };

    map<int, char> rm = {
        {0, 'r'},
        {1, 'o'},
        {2, 'y'},
        {3, 'g'},
        {4, 'b'},
        {5, 'v'}
    };
    
    string input;
    int count = 0;

    if(path.find("sample") != string::npos) {
        while(getline(file, input)) {
            if(count < 4) {
                firstSolution(m, rm, input);
            } else {
                secondSolution(m, rm, input);
            }
            count++;
        }
    } else {
        while(getline(file, input)) {
            if(count == 0) {
                firstSolution(m, rm, input);
            } else {
                secondSolution(m, rm, input);
            }
            count++;
        }
    }
    

}

void firstSolution(map<char, int> &m, map<int, char> &rm, string &input) {
    int last = 0;
    int ans = 0;
    for(int i = 0; i < input.size(); i++) {
        char x = input[i];
        int dist = abs(m[last] - m[x]);
        if(m[x] < m[last]) {
            ans += 6 - dist;
        } else if(m[x] == m[last]) {
            ans += 6;
        } else {
            ans += dist;
        }
        last = x;
    }
    cout << ans << endl;
}

void secondSolution(map<char, int> &m, map<int, char> &rm, string &input) {
    
    vector<int> qtde(6);
    for(int i = 0; i < input.size(); i++) {
        qtde[m[input[i]]]++;
    }

    string reorganizedInput = "";
    reorganizedInput.append(qtde[0], 'r');
    for(long long i = 5; i > 0; i--) {
        if(qtde[i] == 0) {
            continue;
        }
        reorganizedInput.append(qtde[i], rm[i]);
    }
    firstSolution(m, rm, reorganizedInput);
}