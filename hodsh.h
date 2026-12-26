#pragma once
#include "Dey.h"
#include <iostream>
using namespace std;

class hodsh {
private:
    string name_hodsh;
    bool Maleh; 
    int rosh_in_week;
    int last_in_week;
    Day days[30];
public:
    hodsh();
    hodsh(string, bool, int);
    int get_last() { return last_in_week; };
    void print();
};
