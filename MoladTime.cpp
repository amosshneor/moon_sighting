#include "MoladTime.h"


MoladTime::MoladTime() : day(0), hour(0), chalakim(0) {}
MoladTime::MoladTime(int day, int hour, int chalakim) {
    this->day = day;
    this->hour = hour;
    this->chalakim = chalakim;
}

MoladTime MoladTime::Time_conversion(long long total_chalakim)const{
    long long day = total_chalakim / (24*1080);
    int hour = (total_chalakim % (24*1080)) / 1080;
    int chalakim = (total_chalakim % (24*1080)) % 1080;
    return MoladTime(day, hour, chalakim);
}

MoladTime MoladTime::operator+(const MoladTime& other) const {
    long long total_chalakim = (day + other.day) * (24*1080) + (hour + other.hour) * 1080 + (chalakim + other.chalakim);
    return Time_conversion(total_chalakim);
}
MoladTime MoladTime::operator-(const MoladTime& other) const {
    long long total_chalakim = (day - other.day) * (24*1080) + (hour - other.hour) * 1080 + (chalakim - other.chalakim);
    return Time_conversion(total_chalakim);
}
MoladTime MoladTime::operator*(int multiplier) const{
    // 1LL: כדי שהכפל ייעשה ב-long long ולא יגלוש
    long long total_chalakim = (day * multiplier) * (24*1080) + (1LL * hour * multiplier) * 1080 + (1LL * chalakim * multiplier);
    return Time_conversion(total_chalakim);
    }
MoladTime MoladTime::operator%(int a) const {
    long long total_chalakim = (day * (24*1080) + hour * 1080 + chalakim);
    MoladTime sharit = Time_conversion(total_chalakim);
    sharit.day = day % a;
    return sharit;
}


void MoladTime::print() const {
    cout << day << ":" << hour << ":" << chalakim << endl;
}