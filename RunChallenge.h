#ifndef JOGADOR_H
#define JOGADOR_H

#include <iostream>
using namespace std;

class RunChallenge {
    private:

        int day;
        bool sample;

    public:
        RunChallenge(int d, bool s);
        void execute();
        
};

#endif