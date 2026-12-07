#include "day1.h"

bool comparador(int a, int b) {
    return a > b;
}

void solve01(const string& path) {

    ifstream file(path);
    if(!file.is_open()) {
        cout << "Error opening the file!" << endl;
        return;
    }

    int n;
    map<int, int> m;
    string line;
    while(getline(file, line)) {
        n = stoi(line.substr(0, line.find(' ')));
        m[n]++;
    }

    priority_queue<pair<int, int>> pq;
    map<int, int>::iterator it;
    for(it = m.begin(); it != m.end(); it++) {
        pq.push({(*it).second, (*it).first});
    }

    long long ans = pq.top().second;
    pq.pop();
    for(int i = 1; i < 3; i++) {
        ans*=pq.top().second;
        pq.pop();
    }
    cout << ans << endl;

}