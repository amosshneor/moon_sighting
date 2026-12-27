#pragma once
#include "RoshHashana.h"
#include "Hodesh.h"
#include <iostream>
using namespace std;



class LuachShana {
private:
    RoshHashana s1;
    enum class YearType { chasra, ksadra, shalma };
    YearType year_type;
    Hodesh hodshim[13];
    
    const string shne_Pshuta[12] = {"tishri", "cheshvan", "kislev", "tevet", "shevat", "adar", "nisan", "iyar", "sivan", "tamuz", "av", "elul"};
    const string shne_Meuberet[13] = {"tishri", "cheshvan", "kislev", "tevet", "shevat", "adar_1", "adar_2", "nisan", "iyar", "sivan", "tamuz", "av", "elul"};
    
    int days_in_month_Meuberet[13] = {30, 29, 30, 29, 30, 30, 29, 30, 29, 30, 29, 30, 29}; // for meuberet year 
    int days_in_month_Pshuta[12] = {30, 29, 30, 29, 30, 29, 30, 29, 30, 29, 30, 29}; // for pshuta year

    int sum_month_from_moled_1;
public:
    LuachShana(int year);
    void print();
    int sum_days_from_rosh_hodsh_tishri(int);
    int get_sum_month_from_moled_1(){ return sum_month_from_moled_1;};
    int get_days_in_month(int);
     MoladTime get_diff(){return s1.get_diff();};
};

int sum_days_from_ikar(int,int,int);

