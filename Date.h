#pragma once
#include <iostream>
#include <ctime>
using namespace std;

class Date
{
	int year;
	int month;
	int day;
public:
	//--------- ������������ �� ����������� ---------
	Date();// �� ������������� - ������� ����
	Date(int year, int month, int day); // � ����������� - ������ ����	

	bool isLeapYear()const; //�������� �� ���������� ��
	int monthDays()const; //ʳ������ ���� �� ������
	void nextDate(); // �������� ����
	void prevDate(); // ��������� ����

	//--------- �������� ---------
	void setYear(int year);
	int getYear()const;
	void setMonth(int month);
	int getMonth()const;
	void setDay(int day);
	int getDay()const;

	void showDate()const;
	bool valid()const; // �������� ���� �� �����������
	//--------- ��������� ��в������ ---------
	bool operator == (const Date& obj)const&;
	bool operator != (const Date& obj)const&;
	bool operator > (const Date& obj)const&;
	bool operator < (const Date& obj)const&;
	bool operator >= (const Date& obj)const&;
	bool operator <= (const Date& obj)const&;

	//--------- ��������� �����Ϊ��� ---------	
	Date& operator ++ ();
	Date& operator ++ (int);
	Date& operator -- ();
	Date& operator -- (int);
	Date& operator += (int days); // ������ days ���� �� ����
	Date& operator -= (int days); // ������ days ��� �� ����
	Date& operator += (float months); // ������ months ������ �� ����
	Date& operator -= (float months); // ������ months ����� �� ����
	Date& operator += (long years); // ������ years ���� �� ����
	Date& operator -= (long years); // ������ years ���� �� ����

	//--------- ���������Ͳ ��������� ---------
	Date operator + (int days)const&;
	Date operator - (int days)const&;
	Date operator + (float months)const&;
	Date operator - (float months)const&;
	Date operator + (long years)const&;
	Date operator - (long years)const&;

};