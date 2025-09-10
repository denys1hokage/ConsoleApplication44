#include "Shhedule.h"

Schedule::Schedule(Time start, int lessonDur, int shortBr, int longBr, int longAfter, int lessons)
{
	startTime = start;
	lessonDuration = lessonDur;
	shortBreak = shortBr;
	longBreak = longBr;
	longBreakAfter = longAfter;
	totalLessons = lessons;
}

void Schedule::generateSchedule() const
{
	Time currentTime = startTime;
	for (int i = 1; i <= totalLessons; ++i) {
		cout << "Lesson " << i << ": ";
		currentTime.showTime();
		currentTime += lessonDuration * 60;
		if (i < totalLessons) { 
			if (i % longBreakAfter == 0) {
				cout << "Long Break: ";
				currentTime.showTime();
				currentTime += longBreak * 60;
			}
			else {
				cout << "Short Break: ";
				currentTime.showTime();
				currentTime += shortBreak * 60; 
			}
		}
	}
}
