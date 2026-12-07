#include "OutputValidator.h"
#include <string>
#include <iostream>
using namespace std;

string normalize(string value) {

    string result;

    for (size_t i = 0; i < value.size(); i++) {

        if (value[i] == '\r') {
            result += '\n';

            if (i + 1 < value.size() && value[i + 1] == '\n') {
                i++;
            }
        }
        else {
            result += value[i];
        }
    }

    // Remove quebras de linha e espaços no final
    while (!result.empty() &&
           (result.back() == '\n' ||
            result.back() == ' ' ||
            result.back() == '\t')) {
        result.pop_back();
    }

    return result;
}

bool OutputValidator::validate(const string actual, const string expected) {
    return normalize(actual) == normalize(expected);
}

void OutputValidator::printResult(const bool ans) {
    if(ans) {
        cout << "Passed" << endl;
    } else {
        cout << "Failed" << endl;
    }
}