#pragma once
#include <iostream>
#include "Hodesh.h"
#include "MoladTime.h"
using namespace std;


class RoshHashana {
private:
    int year;
    int machzor;
    int year_in_machzor;
    bool meuberet = false;
    MoladTime molad_month[13];
    int rosh_hodsh_tishri; // 2, 3, 5, 7 only.

    int sum_month_from_moled_1;
    MoladTime diff;

public:
    RoshHashana(int year);
    void print_molad_month();
    void print_molad_month(int);
    void print();
    int get_rosh_hodsh_tishri() const { return rosh_hodsh_tishri; };
    bool get_meuberet() const { return meuberet; };
    int get_sum_month_from_moled_1() const { return sum_month_from_moled_1;};
    MoladTime get_diff(){return diff;};

};

