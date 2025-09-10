#include "Time.h"

Time::Time() {
    time_t now = time(0);
    tm* localTime = localtime(&now);
    hour = localTime->tm_hour;
    minute = localTime->tm_min;
    second = localTime->tm_sec;
    format = true;
}

Time::Time(int h, int m, int s, bool f) : hour(h), minute(m), second(s), format(f) {}

void Time::setHour(int h) { hour = h; }
void Time::setMinute(int m) { minute = m; }
void Time::setSecond(int s) { second = s; }
int Time::getHour() const { return hour; }
int Time::getMinute() const { return minute; }
int Time::getSecond() const { return second; }

void Time::showTime() const {
    if (format) {
        cout << hour << ":" << minute << ":" << second << endl;
    }
    else {
        int h = hour % 12;
        if (h == 0) h = 12;
        cout << h << ":" << minute << ":" << second << " " << (hour < 12 ? "AM" : "PM") << endl;
    }
}

void Time::nextSecond() {
    if (++second >= 60) {
        second = 0;
        if (++minute >= 60) {
            minute = 0;
            if (++hour >= 24) hour = 0;
        }
    }
}

void Time::prevSecond() {
	if (--second < 0) {
		second = 59;
		if (--minute < 0) {
			minute = 59;
			if (--hour < 0) hour = 23;
		}
	}
}

bool Time::isValid() const {
    return hour >= 0 && hour < 24 &&
        minute >= 0 && minute < 60 &&
        second >= 0 && second < 60;
}

bool Time::operator==(const Time& t) const {
    return hour == t.hour && minute == t.minute && second == t.second;
}

bool Time::operator!=(const Time& t) const {
    return !(*this == t);
}

bool Time::operator>(const Time& t) const {
    if (hour != t.hour) return hour > t.hour;
    if (minute != t.minute) return minute > t.minute;
    return second > t.second;
}

bool Time::operator<(const Time& t) const {
    if (hour != t.hour) return hour < t.hour;
    if (minute != t.minute) return minute < t.minute;
    return second < t.second;
}

bool Time::operator>=(const Time& t) const {
    return !(*this < t);
}

bool Time::operator<=(const Time& t) const {
    return !(*this > t);
}

Time& Time::operator+=(int seconds) {
    int total = hour * 3600 + minute * 60 + second + seconds;
    total %= 86400;
    if (total < 0) total += 86400;

    hour = total / 3600;
    minute = (total % 3600) / 60;
    second = total % 60;
    return *this;
}

Time Time::operator+(int seconds) const {
    Time result(*this);
    result += seconds;
    return result;
}

Time& Time::operator-=(int seconds) {
    return *this += (-seconds);
}

Time Time::operator-(int seconds) const {
    Time result(*this);
    result -= seconds;
    return result;
}