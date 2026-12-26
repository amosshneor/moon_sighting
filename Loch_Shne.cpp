#include "Loch_Shne.h"

Loch_Shne ::Loch_Shne(int year) : s1(year) {

    sum_month_from_moled_1 = s1.get_sum_month_from_moled_1();

    // קביעת השנה האם היא חסרה או כסדרה או שלמה
    chasra = false;
    ksadra = false;
    shalma = false;
    Shne s2(year + 1);

    int difference;

    if(s1.get_rosh_hodsh_tishri() == s2.get_rosh_hodsh_tishri())
    {
        difference = 6;
    }
    else if (s1.get_rosh_hodsh_tishri() < s2.get_rosh_hodsh_tishri())
    {
        difference = s2.get_rosh_hodsh_tishri() - 1 - s1.get_rosh_hodsh_tishri();
    }
    else if (s1.get_rosh_hodsh_tishri() > s2.get_rosh_hodsh_tishri())
    {
        difference = (7 - s1.get_rosh_hodsh_tishri()) + (s2.get_rosh_hodsh_tishri() - 1);
    }
    
    if(!s1.get_meuberet()){
        if (difference == 2)
            chasra = true;
        else if (difference == 3)
            ksadra = true;
        else if (difference == 4)
            shalma = true;
    }
    else {
        if (difference == 4)
            chasra = true;
        else if (difference == 5)
            ksadra = true;
        else if (difference == 6)
            shalma = true;
    }

    //////////
    

    if(chasra){
        days_in_month_Meuberet[2] = 29;
        days_in_month_Pshuta[2] = 29;
    }
    else if(shalma){
        days_in_month_Meuberet[1] = 30;
        days_in_month_Pshuta[1] = 30;
    }
    int rosh_hshana;
if (s1.get_rosh_hodsh_tishri() == 1){
    rosh_hshana = 7;
}
else {
    rosh_hshana = s1.get_rosh_hodsh_tishri() - 1;
}

    if(s1.get_meuberet()){
        hodshim[0] = hodsh(shne_Meuberet[0], days_in_month_Meuberet[0] == 30, rosh_hshana);
        for (int i = 1; i < 13; i++) { 
            hodshim[i] = hodsh(shne_Meuberet[i], days_in_month_Meuberet[i] == 30, hodshim[i-1].get_last());
        }
    }
    else {
        hodshim[0] = hodsh(shne_Pshuta[0], days_in_month_Pshuta[0] == 30, rosh_hshana);
        for (int i = 1; i < 12; i++) {
            hodshim[i] = hodsh(shne_Pshuta[i], days_in_month_Pshuta[i] == 30, hodshim[i-1].get_last());
        }
    }

}


int Loch_Shne::get_days_in_month(int a){
if (s1.get_meuberet())
    return days_in_month_Meuberet[a-1];
else
    return days_in_month_Pshuta[a-1];
}

int Loch_Shne::sum_days_from_rosh_hodsh_tishri(int a){
    int sum_days = 0;
    if(s1.get_meuberet()){
        for(int i = 1; i < a; i++){
            sum_days += days_in_month_Meuberet[i-1];
        }
    }
    else {
        for(int i = 1; i < a; i++){
            sum_days += days_in_month_Pshuta[i-1];
        }
    }
    return sum_days;
}

void Loch_Shne::print() {
    if(s1.get_meuberet()){
        s1.print();
        s1.print_moled_month();
        for(int i = 0; i <= 12; i++) {
            hodshim[i].print();
        }
    }
    else {
        s1.print();
        s1.print_moled_month();
        for(int i = 0; i <= 11; i++) {
            hodshim[i].print();
        }
    }

}


int sum_days_from_ikar(int year, int month, int day){
    //   החישוב הוא עד לאותו יום - לא כולל אותו היום

    const MoladTime mainTine(5,0,0); // 4938 ליל ג' ניסן
    const MoladTime mainTine_Molad(3,1,721);
    const MoladTime difference = mainTine - mainTine_Molad;
    Shne q(year);
    if((!q.get_meuberet() && month == 13) || month > 13 || month <=0)
    return -1;
    
    Loch_Shne a(year);
    if(a.get_days_in_month(month) == 29 && day == 30)
    return -1;
        
    Shne b(4938); // שנת העיקר
    

    int c =  a.get_sum_month_from_moled_1() - b.get_sum_month_from_moled_1() - 7;

    MoladTime d = hodsh_levana*c - difference + a.get_diff();
    int sum_all = d.get_day() + a.sum_days_from_rosh_hodsh_tishri(month) + day - 1;
    
    return sum_all;
}