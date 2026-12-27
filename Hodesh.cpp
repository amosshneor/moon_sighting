#include "Hodesh.h"

Hodesh ::Hodesh() {
    name_hodsh = "default";
    Maleh = false;
    rosh_in_week = 1;
    last_in_week = 1;
    for (int i = 0; i < 30; i++) {
        days[i] = Day(i+1, 1);
    }
}

Hodesh ::Hodesh(string name_hodsh, bool Maleh, int last_in_week) {
    this->name_hodsh = name_hodsh;
    this->Maleh = Maleh;
    if (last_in_week == 7)
        this->rosh_in_week = 1;
    else
        this->rosh_in_week = last_in_week + 1; 

    int day_in_month = 29;
    if (Maleh)
        day_in_month = 30;

    int x = rosh_in_week;
    for (int i = 1; i <= day_in_month; i++) {
        days[i-1] = Day(i, x);
        if (x == 7)
            x = 1;
        else
            x++;
    }
    if(x == 1)
        this->last_in_week = 7;
    else
        this->last_in_week = x - 1;

}



void Hodesh::print() {
    cout << "Name: " << name_hodsh << endl;
    cout << "Maleh: " << (Maleh ? "Yes" : "No") << endl;
    cout << "Days: " << endl;
    int day_in_month = 29;
    if (Maleh)
        day_in_month = 30;
    
        for (int i = 0; i < day_in_month; i++) {
        days[i].print();
    }
}