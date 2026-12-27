#pragma once
#include <iostream>
using namespace std;


class MoladTime {
private:
    long long day;
    int hour;
    int chalakim;
public:
    MoladTime();
    MoladTime(int dey, int hour, int chalakim);
    MoladTime Time_conversion(long long total_chalakim) const;
    MoladTime operator+(const MoladTime& other) const;
    MoladTime operator-(const MoladTime& other) const;
    MoladTime operator*(int multiplier) const;
    MoladTime operator%(int a) const;

    long long get_day() { return day; };
    int get_hour() { return hour; };
    int get_chalakim() { return chalakim; };
    

    /*    
    bool operator==(const MoladTime& other) const;
    bool operator!=(const MoladTime& other) const;

    bool operator<(const MoladTime& other) const;
    bool operator>(const MoladTime& other) const;
    bool operator<=(const MoladTime& other) const;
    bool operator>=(const MoladTime& other) const;
    */

    void print() const;
    friend class RoshHashana;
};

  // הלכות קידוש החודש פרק ו //

    // הלכה ג
    const MoladTime hodsh_levana(29 ,12 ,793);
    // הלכה ד
    const MoladTime shnet_levana12 = hodsh_levana*12; // 354:8:876
    const MoladTime shnet_levana13 = hodsh_levana*13; // 383:21:589
    const MoladTime shnet_hachama_shmuel(365, 6 ,0);
    //const MoladTime shnet_hachama_rev_ada(365, 5, 997, 48);
    // לבדוק עד כמה אמור להיות שימוש ב4 פרמטרים, באם לא נחוץ אין טעם לממש
    const MoladTime yitrat_hachama_al_levana = shnet_hachama_shmuel - shnet_levana12; // 10:21:204
    // הלכה ה
    const MoladTime sharit_hodsh_levana = hodsh_levana % 7; // 1:12:793
    const MoladTime sharit_shnet_levana12 = shnet_levana12 % 7; // 4:8:876
    const MoladTime sharit_shnet_levana13 = shnet_levana13 % 7; // 5:21:589
    // הלכה ח
    const MoladTime moled_1(2, 5, 204); 
    // הלכה י-יב
    const MoladTime yitrat_hachama_in_machzor = yitrat_hachama_al_levana*19 - hodsh_levana*7;
    const MoladTime sharit_machzor = (sharit_shnet_levana12*12 + sharit_shnet_levana13*7)%7; 

