#pragma once
#include <string>

// קביעות: שלוש אותיות שמתארות את כל לוח השנה. לדוגמה זש"ג:
//   ז - ראש השנה בשבת
//   ש - השנה שלמה (ח = חסרה, כ = כסדרה)
//   ג - פסח ביום שלישי
// יש רק 14 קביעויות אפשריות: 7 לשנה פשוטה ו-7 למעוברת.
struct Kviut {
    std::string name;
    int rosh_hashana;   // היום בשבוע של ראש השנה: 2, 3, 5, 7
    int length;         // מספר הימים בשנה: 353-355 או 383-385
};

// מוצאת את הקביעות של שנה לפי "ארבעה שערים". year >= 1
Kviut find_kviut(int year);

// מספר הימים בחודש. 1 = תשרי. בשנה מעוברת 6 = אדר א, 7 = אדר ב
int month_length(const Kviut& k, int month);

// היום בשבוע של תאריך עברי: 1 = ראשון ... 7 = שבת
int weekday(int year, int month, int day);
