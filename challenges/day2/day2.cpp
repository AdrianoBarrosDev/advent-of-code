#include "day2.h"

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

void solve02(const string& path) {

    ifstream file(path);
    if(!file.is_open()) {
        cout << "Error opening the file!" << endl;
        return;
    }
    
    string input;
    int count = 0;

    if(path.find("sample") != string::npos) {
        while(getline(file, input)) {
            if(count < 4) {
                firstSolution(input);
            } else {
                secondSolution(input);
            }
            count++;
        }
    } else {
        while(getline(file, input)) {
            if(count == 0) {
                firstSolution(input);
            } else {
                secondSolution(input);
            }
            count++;
        }
    }
    

}

void firstSolution(string input) {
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

void secondSolution(string input) {
    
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
    firstSolution(reorganizedInput);
}