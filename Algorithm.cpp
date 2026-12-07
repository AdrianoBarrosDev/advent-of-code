#include "challenges/day1/day1.h"
#include "challenges/day2/day2.h"
#include "challenges/day3/day3.h"
#include "challenges/day4/day4.h"
#include "challenges/day5/day5.h"
#include "challenges/day6/day6.h"
#include <iostream>
using namespace std;

void chooseAlgorithm(string basePath, int day) {
    switch(day) {
        case 1:
            solve01(basePath);
            break;
        case 2:
            solve02(basePath);
            break;
        case 3:
            solve03(basePath);
            break;
        case 4:
            solve04(basePath);
            break;
        case 5:
            solve05(basePath);
            break;
        case 6:
            solve06(basePath);
            break;
        default:
            break;
    }
}