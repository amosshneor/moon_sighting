#pragma once
#include <iostream>
using namespace std;

class Day {
        private:
        int day_in_month;
        int day_in_week;

        public:
        Day() {};
        Day(int day_in_month, int day_in_week) : day_in_month(day_in_month), day_in_week(day_in_week) {};
        void print();
    };