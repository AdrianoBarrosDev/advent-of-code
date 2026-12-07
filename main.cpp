#include <bits/stdc++.h>
#include "RunChallenge.h"
using namespace std;

int main(int argc, char* argv[]) {

    if(argc < 2) {
        cout << "Invalid arguments: at least choose the day of advent" << endl;
        return 0;
    }

    int day = -1;
    try {
        day = stoi(argv[1]);
        if(day < 1 || day > 24) {
            throw invalid_argument("the day cannot be under 1 and above 24");
        }
    } catch(const exception& error) {
        cout << "Error: " << error.what() << endl;
        return 0;    
    }

    bool sample = false;
    if(argc > 2 && string(argv[2]) == "-s") {
        sample = true;
    }
    
    RunChallenge runChallenge(day, sample);
    runChallenge.execute();

    return 0;
}
