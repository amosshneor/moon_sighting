#pragma once
#include <iostream>
#include "hodsh.h"
#include "MoladTime.h"
using namespace std;


class Shne {
private:
    int year;
    int machzor;
    int year_in_machzor;
    bool meuberet = false;
    MoladTime moled_month[13];
    int rosh_hodsh_tishri; // 2, 3, 5, 7 only.

    int sum_month_from_moled_1;
    MoladTime diff;

public:
    Shne(int year);
    void print_moled_month();
    void print_moled_month(int);
    void print();
    int get_rosh_hodsh_tishri() const { return rosh_hodsh_tishri; };
    bool get_meuberet() const { return meuberet; };
    int get_sum_month_from_moled_1() const { return sum_month_from_moled_1;};
    MoladTime get_diff(){return diff;};

};