#include "Solve.h"
#include "Algorithm.h"

string BASE_PATH = "challenges/";
string output;
bool ans = false;

void solve(int day, bool sample) {
    string file = sample ? "sample.txt" : "input.txt";
    BASE_PATH += "day" + to_string(day) + "/";

    {
        OutputCapture capture;
        chooseAlgorithm(BASE_PATH + file, day);
        output = capture.getOutput();
    }

    if(sample) {
        string expected = FileReader::read(BASE_PATH + "sample_answer.txt");
        ans = OutputValidator::validate(output, expected);
        OutputValidator::printResult(ans);
    } else {
        cout << output << endl;
    }

}
