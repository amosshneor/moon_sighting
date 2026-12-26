#include "MoladTime.h"


MoladTime::MoladTime() : day(0), hour(0), minute(0) {}
MoladTime::MoladTime(int day, int hour, int minute) {
    this->day = day;
    this->hour = hour;
    this->minute = minute;
}

MoladTime MoladTime::Time_conversion(long long totalMinutes)const{
    long long day = totalMinutes / (24*1080);
    int hour = (totalMinutes % (24*1080)) / 1080;
    int minute = (totalMinutes % (24*1080)) % 1080;
    return MoladTime(day, hour, minute);
}

MoladTime MoladTime::operator+(const MoladTime& other) const {
    long long totalMinutes = (day + other.day) * (24*1080) + (hour + other.hour) * 1080 + (minute + other.minute);
    return Time_conversion(totalMinutes);
}
MoladTime MoladTime::operator-(const MoladTime& other) const {
    long long totalMinutes = (day - other.day) * (24*1080) + (hour - other.hour) * 1080 + (minute - other.minute);
    return Time_conversion(totalMinutes);
}
MoladTime MoladTime::operator*(int multiplier) const{
    long long totalMinutes = (day * multiplier) * (24*1080) + (hour * multiplier) * 1080 + (minute * multiplier);
    return Time_conversion(totalMinutes);
    }
MoladTime MoladTime::operator%(int a) const {
    int totalMinutes = (day * (24*1080) + hour * 1080 + minute);
    MoladTime sharit = Time_conversion(totalMinutes);
    sharit.day = day % a;
    return sharit;
}


void MoladTime::print() const {
    cout << day << ":" << hour << ":" << minute << endl;
}