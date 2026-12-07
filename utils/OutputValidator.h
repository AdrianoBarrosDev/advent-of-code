#ifndef OUTPUT_VALIDATOR_H
#define OUTPUT_VALIDATOR_H
#include <string>
using namespace std;

class OutputValidator {
    public:
        static bool validate(const string actual, const string expected);
        static void printResult(const bool ans);
};

#endif