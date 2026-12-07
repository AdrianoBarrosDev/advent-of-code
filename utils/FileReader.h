#ifndef FILE_READER_H
#define FILE_READER_H
#include <string>
using namespace std;

class FileReader {
    public:
        static string read(const string path);
};

#endif