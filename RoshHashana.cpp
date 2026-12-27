#include "RoshHashana.h"

RoshHashana::RoshHashana(int year) {

    // קביעת המחזור והשנה במחזור
    this->year = year;
    this->machzor = year / 19;
    if(year % 19 == 0) {
        this->year_in_machzor = 19;
        this->machzor = (year / 19) - 1;
    }
    else
        this->year_in_machzor = year % 19;

    // קביעה האם השנה היא מעוברת או לא. וכן סך השנים המעוברות עד השנה הנוכחית
    int meuberot[] = {3, 6, 8, 11, 14, 17, 19};
    int sum_meuberot = 0;
    for(int i = 0; i < 7; i++) {
        if (year_in_machzor > meuberot[i]) {
            sum_meuberot++;
        }
        if (year_in_machzor == meuberot[i]) {
            this->meuberet = true;
            break;
        } else {
            this->meuberet = false;    
        }
    }

    // חישוב המולד של כל חודש בשנה
    int sum_month = 12;
    if(meuberet)
        sum_month = 13;    
    for (int i = 0; i < sum_month; i++) {
        if (i == 0) {
        molad_month[i] = (moled_1 + sharit_machzor*machzor + 
                        sharit_shnet_levana13*sum_meuberot +
                        sharit_shnet_levana12*(year_in_machzor - sum_meuberot - 1))%7;
    }
    else {
        molad_month[i] = (molad_month[i-1] + sharit_hodsh_levana)%7;
    }
    }

    // סך חודשים מהמולד הראשון
    sum_month_from_moled_1 = machzor*235 + sum_meuberot*13 + (year_in_machzor - sum_meuberot - 1)*12;
    

    // קביעת ראש חודש תשרי
    // דחייה א
    if (molad_month[0].day == 1 || molad_month[0].day == 4 || molad_month[0].day == 6) {
        rosh_hodsh_tishri = molad_month[0].day + 1;
    }
    // דחייה ב
    else if (molad_month[0].hour >= 18) {
        if (molad_month[0].day == 0)
            rosh_hodsh_tishri = 2;
        else if (molad_month[0].day == 2) 
            rosh_hodsh_tishri = 3;
        else if (molad_month[0].day == 3)
            rosh_hodsh_tishri = 5;
        else if (molad_month[0].day == 5)
            rosh_hodsh_tishri = 7;
    }
    // דחייה ג
    else if (molad_month[0].day == 3 && (molad_month[0].hour > 9 || (molad_month[0].hour == 9 && molad_month[0].chalakim >= 204)) && !meuberet) {
        rosh_hodsh_tishri = 5;
    }
    // דחייה ד
    else if (molad_month[0].day == 2 && (molad_month[0].hour > 15 || (molad_month[0].hour == 15 && molad_month[0].chalakim >= 589)) &&
        (year_in_machzor == 1 || 
            year_in_machzor == 4 ||
            year_in_machzor == 7 ||
            year_in_machzor == 9 ||  
            year_in_machzor == 12 ||  
            year_in_machzor == 15 ||  
            year_in_machzor == 18)) {
        rosh_hodsh_tishri = 3;
    }
    else {
        if (molad_month[0].day == 0)
            rosh_hodsh_tishri = 7;
        else
            rosh_hodsh_tishri = molad_month[0].day;
    }

    // חישוב ההפרש בין ראש חודש תשרי לבין המולד של תשרי
    int dey_in_moled_month_1;
    if (molad_month[0].day == 0)
        dey_in_moled_month_1 = 7;
    else
        dey_in_moled_month_1 = molad_month[0].day;    

    if(rosh_hodsh_tishri != dey_in_moled_month_1) {
        diff = MoladTime(rosh_hodsh_tishri,0,0) - molad_month[0];
    }
}

void RoshHashana::print() {
    cout << "Year: " << year << endl;
    cout << "Machzor: " << machzor << endl;
    cout << "Year in Machzor: " << year_in_machzor << endl;
    cout << "Meuberet: " << (meuberet ? "Yes" : "No") << endl;
    cout << "rosh_hodsh_tishri: " << rosh_hodsh_tishri << endl;
    cout << sum_month_from_moled_1 << endl;
    molad_month[0].print();
    diff.print();

    }

void RoshHashana::print_molad_month() {
    cout << "Moled Month: " << endl;
    int a = 12;
    if(meuberet) {
        a = 13;
    }
    for (int i = 0; i < a; i++) {
        cout << "Moled Month " << i+1 << ": " << endl;
        molad_month[i].print();
    }
}

void RoshHashana::print_molad_month(int i) {
    if(i == 13 && meuberet) {
        cout << "Moled Month " << i << ": " << endl;
        molad_month[i-1].print();
    } else if(i == 13 && !meuberet) {
        cout << "This year is not a leap year." << endl;
    } else if(i < 1 || i > 13) {
        cout << "Invalid month number." << endl;
    } else {
    cout << "Moled Month " << i << ": " << endl;
    molad_month[i-1].print();
}

}
