#pragma once
#include <iostream>
#include <ctime>
using namespace std;
class Time
{
	int hour;
	int minute;
	int second;	
	bool format;
public:	
	Time();
	Time(int h, int m, int s, bool f = true);
	void setHour(int h);
	void setMinute(int m);
	void setSecond(int s);
	int getHour() const;
	int getMinute() const;
	int getSecond() const;
	void showTime() const;
	void nextSecond();
	void prevSecond();
	bool isValid() const;
	bool operator==(const Time& t) const;
	bool operator!=(const Time& t) const;
	bool operator>(const Time& t) const;
	bool operator<(const Time& t) const;
	bool operator>=(const Time& t) const;
	bool operator<=(const Time& t) const;
	Time& operator+=(int s);
	Time& operator-=(int s);
	Time operator+(int s) const;
	Time operator-(int s) const;
};

