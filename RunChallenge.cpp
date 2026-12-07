#include "RunChallenge.h"
#include "Solve.h"
#include <iostream>
using namespace std;

RunChallenge::RunChallenge(int d, bool s) {
    this->day = d;
    this->sample = s;
}

void RunChallenge::execute() {

    if(this->day < 1 || this->day > 24) {
        throw invalid_argument("Challenge not found");
    }
    solve(this->day, this->sample);

}