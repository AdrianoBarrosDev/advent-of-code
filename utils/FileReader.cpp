#include "FileReader.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
using namespace std;

string FileReader::read(const string path) {
    ifstream file(path);

    if(!file.is_open()) {
        throw runtime_error("Could not open the file: " + path);
    }

    stringstream buffer;
    buffer << file.rdbuf();

    return buffer.str();
}