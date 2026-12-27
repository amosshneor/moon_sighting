#pragma once
#include "Day.h"
#include <iostream>
using namespace std;

class Hodesh {
private:
    string name_hodsh;
    bool Maleh; 
    int rosh_in_week;
    int last_in_week;
    Day days[30];
public:
    Hodesh();
    Hodesh(string, bool, int);
    int get_last() { return last_in_week; };
    void print();
};
