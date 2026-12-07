#ifndef OUTPUT_CAPTURE_H
#define OUTPUT_CAPTURE_H

#include <iostream>
#include <sstream>
#include <string>

class OutputCapture {
private:
    std::ostringstream buffer;
    std::streambuf* oldBuffer;

public:
    OutputCapture() {
        oldBuffer = std::cout.rdbuf(buffer.rdbuf());
    }
    
    OutputCapture(const OutputCapture&) = delete;
    OutputCapture& operator=(const OutputCapture&) = delete;

    ~OutputCapture() {
        std::cout.flush();
        std::cout.rdbuf(oldBuffer);
    }

    std::string getOutput() {
        std::cout.flush();
        return buffer.str();
    }
};

#endif
