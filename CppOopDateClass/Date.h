#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

template <typename T>
class IComparable
{
public:
	virtual int CompareTo(const T& other) = 0;
};

class Date : public IComparable<Date>
{
	int day;
	int month;
	int year;

	const int monthDays[13]{ 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	const int totalDays{ 365 };

public:
	Date(int day, int month, int year);
	Date();

	static bool IsLeapYear(int year);

	int Day() const;
	int Month() const;
	int Year() const;

	int operator[](std::string key) const;

	friend bool operator<(const Date& left, const Date& right);
	friend bool operator>=(const Date& left, const Date& right);
	friend bool operator>(const Date& left, const Date& right);
	friend bool operator<=(const Date& left, const Date& right);
	friend bool operator==(const Date& left, const Date& right);
	friend bool operator!=(const Date& left, const Date& right);

	int CompareTo(const Date& other) override;
	static int Compare(Date& left, Date& right);

	int TotalDays();
	int YearDays();
	
	Date AddDays(int days);
	Date AddMonth(int monthes);
	Date AddYear(int years);

	//friend Date operator+(const Date& date, int days);

	//int DateSpan(const Date& other);

	//static Date Now();

	friend std::ostream& operator<<(std::ostream& out, const Date& date);
};


